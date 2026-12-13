// 功能：创建 Qt 应用并安装日志处理器，设置 UTF-8 编码，启动 MainStart 后进入事件循环。
// 名称：main
// 地址：0x14c90
// 组件：Launcher
// 反编译器：Ghidra 12.2

undefined4 main(int param_1,char **param_2)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int local_8c [2];
  MainStart aMStack_84 [4];
  QApplication aQStack_80 [8];
  QDebug aQStack_78 [4];
  QMessageLogger aQStack_74 [20];
  QDebug aQStack_60 [4];
  QMessageLogger aQStack_5c [20];
  QDebug aQStack_48 [4];
  QMessageLogger aQStack_44 [20];
  QDebug aQStack_30 [4];
  QMessageLogger aQStack_2c [20];
  QTextCodec *local_18;
  int local_14;

  local_8c[0] = param_1;
  QApplication::QApplication(aQStack_80,local_8c,param_2,0x50302);
  installLogcatMessageHandler("[Launcher]");
  QMessageLogger::QMessageLogger(aQStack_74,"main.cpp",0x14,"int main(int, char**)");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_78,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Launcher]");
  QDebug::operator<<(pQVar1,"!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!");
  QDebug::~QDebug(aQStack_78);
  QMessageLogger::QMessageLogger(aQStack_5c,"main.cpp",0x15,"int main(int, char**)");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Launcher]");
  QDebug::operator<<(pQVar1,"!!!!!!!QT new Launcher start, nice = -20 !!!!!!!");
  QDebug::~QDebug(aQStack_60);
  QMessageLogger::QMessageLogger(aQStack_44,"main.cpp",0x16,"int main(int, char**)");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Launcher]");
  QDebug::operator<<(pQVar1,"!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!");
  QDebug::~QDebug(aQStack_48);
  local_14 = nice(-0x14);
  if (local_14 == -0x14) {
    QMessageLogger::QMessageLogger(aQStack_2c,"main.cpp",0x1a,"int main(int, char**)");
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Launcher]");
    QDebug::operator<<(pQVar1,"!!!!!! set Launcher nice -20 success !!!!!!!");
    QDebug::~QDebug(aQStack_30);
  }
  init_sig();
  MainStart::MainStart(aMStack_84);
  local_18 = (QTextCodec *)QTextCodec::codecForName("UTF-8");
  QTextCodec::setCodecForLocale(local_18);
  MainStart::start();
  uVar2 = QApplication::exec();
  MainStart::~MainStart(aMStack_84);
  QApplication::~QApplication(aQStack_80);
  return uVar2;
}
