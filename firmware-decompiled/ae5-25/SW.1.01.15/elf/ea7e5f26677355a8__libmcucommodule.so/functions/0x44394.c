// 功能：处理 MCUCOMModule 的 SendTestBleResponseDataCmdHandle 槽调用。
// 名称：slotSendTestBleResponseDataCmdHandle
// 地址：0x44394
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::slotSendTestBleResponseDataCmdHandle(int) */

void __thiscall MCUCOMModule::slotSendTestBleResponseDataCmdHandle(MCUCOMModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x358;
  local_1c = "mcucommodule.cpp";
  local_18 = "void MCUCOMModule::slotSendTestBleResponseDataCmdHandle(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slotSendTestBleResponseDataCmdHandle ");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  sendBleGattData(this,(uchar)param_1);
  return;
}
