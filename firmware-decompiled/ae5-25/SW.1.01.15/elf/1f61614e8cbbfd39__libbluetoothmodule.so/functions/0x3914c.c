// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：lockState
// 地址：0x3914c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::lockState(int) */

void __thiscall BlueToothModuleImpl::lockState(BlueToothModuleImpl *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x4f2;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "void BlueToothModuleImpl::lockState(int)";
  local_14 = "default";
  DAT_00069de4 = param_1;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"g_stEnBTooth.m_ilockstate1");
  QDebug::operator<<(pQVar1,DAT_00069de4);
  QDebug::~QDebug(aQStack_28);
  serviceInit(this);
  return;
}
