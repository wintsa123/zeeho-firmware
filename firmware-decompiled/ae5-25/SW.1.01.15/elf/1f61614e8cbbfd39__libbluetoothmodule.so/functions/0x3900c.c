// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：chargerState
// 地址：0x3900c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::chargerState(int) */

void __thiscall BlueToothModuleImpl::chargerState(BlueToothModuleImpl *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x4f8;
  local_14 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_10 = "void BlueToothModuleImpl::chargerState(int)";
  local_c = "default";
  DAT_00069de8 = param_1;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"g_stEnBTooth.m_ichargerstate ");
  QDebug::operator<<(pQVar1,DAT_00069de8);
  QDebug::~QDebug(aQStack_20);
  return;
}
