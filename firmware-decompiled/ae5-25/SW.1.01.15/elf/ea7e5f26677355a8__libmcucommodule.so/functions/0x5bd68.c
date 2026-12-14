// 功能：建立子进程并把文件路径作为参数传给 eggplayer，创建子进程失败时记录错误，未在本函数等待播放结束。
// 名称：playfestivaleggfile
// 地址：0x5bd68
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::playfestivaleggfile(QString) */

void MCUCOMModule::playfestivaleggfile(void)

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
  uStack_2c = 0x1b93;
  local_28 = "mcucommodule.cpp";
  local_24 = "void MCUCOMModule::playfestivaleggfile(QString)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  QDebug::operator<<(pQVar1,"will play festival egg file........\n");
  QDebug::~QDebug(aQStack_34);
  _Var2 = fork();
  if (_Var2 == 0) {
    QString::toStdString_abi_cxx11_();
    execl("/usr/local/bin/eggplayer","usr/local/bin/eggplayer",local_30,0);
    std::__cxx11::string::_M_dispose();
  }
  else if (_Var2 == -1) {
    local_30 = 1;
    uStack_2c = 0x1b98;
    local_28 = "mcucommodule.cpp";
    local_24 = "void MCUCOMModule::playfestivaleggfile(QString)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"can\'t fork process to execute play festival egg file\n");
    QDebug::~QDebug(aQStack_34);
  }
  local_30 = 1;
  uStack_2c = 0x1ba0;
  local_28 = "mcucommodule.cpp";
  local_24 = "void MCUCOMModule::playfestivaleggfile(QString)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  QDebug::operator<<(pQVar1,"end play festival egg file egg");
  QDebug::~QDebug(aQStack_34);
  return;
}
