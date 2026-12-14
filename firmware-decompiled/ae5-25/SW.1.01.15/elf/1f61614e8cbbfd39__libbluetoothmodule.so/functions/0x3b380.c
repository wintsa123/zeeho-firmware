// 功能：把底层连接状态码映射为 AP 侧使用的 BtConnState：仅保留 1/2/3，其余映射为 0。
// 名称：BtConnStateSwitchToAP
// 地址：0x3b380
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BtConnStateSwitchToAP(spbt::BTConnState) */

int __thiscall BlueToothModuleImpl::BtConnStateSwitchToAP(undefined4 param_1,int param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x80a;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "BtConnState BlueToothModuleImpl::BtConnStateSwitchToAP(spbt::BTConnState)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtConnStateSwitchToAP");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x80a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  if (2 < param_2 - 1U) {
    param_2 = 0;
  }
  return param_2;
}
