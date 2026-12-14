// 功能：模块退出时检查 +0x101538 的 CFCP 对象，若线程仍运行则记录错误。两条路径均返回零，本函数没有停止线程的调用。
// 名称：final
// 地址：0x44f60
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::final() */

undefined4 __thiscall MCUCOMModule::final(MCUCOMModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_38 [4];
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = '\x10';
  local_34[5] = '\a';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_2c = "mcucommodule.cpp";
  local_28 = "int MCUCOMModule::final()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"final");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x710);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_38);
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = '\x11';
  local_34[5] = '\a';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_2c = "mcucommodule.cpp";
  local_28 = "int MCUCOMModule::final()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x711);
  QDebug::operator<<(pQVar1,"----------MCUCOMModule final!!");
  QDebug::~QDebug(aQStack_38);
  local_2c = "mcucommodule.cpp";
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = '\x12';
  local_34[5] = '\a';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_28 = "int MCUCOMModule::final()";
  local_24 = "default";
  QMessageLogger::debug(local_34,"----------MCUCOMModule final!!\n");
  if ((*(int *)(this + 0x101538) != 0) && (iVar2 = CfcpControl::getThreadRun(), iVar2 != 0)) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = '\x19';
    local_34[5] = '\a';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "mcucommodule.cpp";
    local_28 = "int MCUCOMModule::final()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x719);
    QDebug::operator<<(pQVar1,"----------MCUCOMModule final!!getThreadRun=true");
    QDebug::~QDebug(aQStack_38);
  }
  return 0;
}
