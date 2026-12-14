// 功能：把新格式节日彩蛋路径交给子进程中的 neweggplayer，父进程记录启动结果，播放完成需另查通知。
// 名称：playnewfestivaleggfile
// 地址：0x5bed0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::playnewfestivaleggfile(QString) */

void MCUCOMModule::playnewfestivaleggfile(void)

{
  QDebug *pQVar1;
  __pid_t _Var2;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x1ba6;
  local_28 = "mcucommodule.cpp";
  local_24 = "void MCUCOMModule::playnewfestivaleggfile(QString)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  QDebug::operator<<(pQVar1,"will play new festival egg file........\n");
  QDebug::~QDebug(aQStack_34);
  _Var2 = fork();
  if (_Var2 == 0) {
    QString::toStdString_abi_cxx11_();
    execl("/usr/local/bin/neweggplayer","usr/local/bin/neweggplayer",local_30,0);
    std::__cxx11::string::_M_dispose();
  }
  else if (_Var2 == -1) {
    local_30 = 1;
    uStack_2c = 0x1bab;
    local_28 = "mcucommodule.cpp";
    local_24 = "void MCUCOMModule::playnewfestivaleggfile(QString)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"can\'t fork process to execute play new festival egg file\n");
    QDebug::~QDebug(aQStack_34);
  }
  local_30 = 1;
  uStack_2c = 0x1bad;
  local_28 = "mcucommodule.cpp";
  local_24 = "void MCUCOMModule::playnewfestivaleggfile(QString)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  QDebug::operator<<(pQVar1,"end play new festival egg file egg");
  QDebug::~QDebug(aQStack_34);
  return;
}
