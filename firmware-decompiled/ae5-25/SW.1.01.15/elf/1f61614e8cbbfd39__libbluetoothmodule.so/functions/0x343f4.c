// 功能：BtScreenTransferProgram::action：仅打印一条 Error 级 action 日志（行号 0xba）。
// 名称：action
// 地址：0x343f4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtScreenTransferProgram::action(resourcemanager::ResourceAction&) */

void BtScreenTransferProgram::action(ResourceAction *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0xba;
  local_14 = "bluetoothmodule.cpp";
  local_10 = "virtual void BtScreenTransferProgram::action(resourcemanager::ResourceAction&)";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xba);
  QDebug::operator<<(pQVar1,"action");
  QDebug::~QDebug(aQStack_20);
  return;
}
