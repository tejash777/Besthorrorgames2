/* Horror Fonts */
body {
    margin: 0;
    font-family: 'Creepster', cursive;
    background: #000;
    color: #fff;
    overflow-x: hidden;
}

/* Navigation */
header {
    display: flex;
    justify-content: space-between;
    align-items: center;
    padding: 15px 30px;
    background: rgba(0,0,0,0.8);
}

.logo {
    font-family: 'Nosifer', cursive;
    font-size: 28px;
    color: red;
    text-shadow: 2px 2px 10px black;
}

nav a {
    color: white;
    text-decoration: none;
    margin: 0 10px;
    font-size: 18px;
    transition: 0.3s;
}

nav a:hover {
    color: red;
    text-shadow: 0 0 10px red;
}

/* Hero Section */
.hero {
    text-align: center;
    padding: 100px 20px;
}

.hero h2 {
    font-size: 40px;
}

.hero p {
    font-size: 20px;
}

.btn {
    display: inline-block;
    padding: 10px 20px;
    background: red;
    color: white;
    font-size: 18px;
    border: none;
    text-decoration: none;
    margin-top: 20px;
    cursor: pointer;
    transition: 0.3s;
}

.btn:hover {
    background: darkred;
    box-shadow: 0 0 20px red;
}

/* Games List */
.games-list {
    text-align: center;
    padding: 50px 20px;
}

.game-card {
    display: inline-block;
    background: rgba(20, 20, 20, 0.9);
    margin: 20px;
    padding: 20px;
    width: 250px;
    border-radius: 8px;
    transition: 0.3s;
}

.game-card img {
    width: 100%;
    border-radius: 5px;
}

.game-card:hover {
    transform: scale(1.05);
    box-shadow: 0 0 20px red;
}

/* About Page */
.about {
    padding: 50px;
    font-size: 18px;
    line-height: 1.5;
}

/* Contact Form */
.contact {
    padding: 50px;
    max-width: 500px;
    margin: auto;
}

form {
    display: flex;
    flex-direction: column;
}

form label {
    margin-top: 10px;
}

form input, form textarea {
    padding: 10px;
    margin-top: 5px;
    background: #111;
    border: 1px solid red;
    color: white;
}

form button {
    margin-top: 15px;
}

/* Footer */
footer {
    text-align: center;
    padding: 20px;
    background: rgba(0,0,0,0.8);
    font-size: 14px;
}

/* Fog Animation */
.fog {
    position: fixed;
    top: 0;
    left: 0;
    width: 200%;
    height: 200%;
    background: url('https://i.ibb.co/F5MPwV3/fog.png') repeat;
    opacity: 0.2;
    animation: moveFog 60s linear infinite;
    z-index: -1;
}

@keyframes moveFog {
    from { transform: translateX(0); }
    to { transform: translateX(-50%); }
}