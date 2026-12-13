// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTIMPL_GetLocalName
// 地址：0x3bdcc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_GetLocalName(char*, int) */

bool __thiscall
BlueToothModuleImpl::BTIMPL_GetLocalName(BlueToothModuleImpl *this,char *param_1,int param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x88c;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 = "BtModuleResult BlueToothModuleImpl::BTIMPL_GetLocalName(char*, int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_GetLocalName");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x88c);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (0x1d < param_2) {
    param_2 = 0x1e;
  }
  iVar2 = (**(code **)(*spbluetooth + 0x74))(spbluetooth,param_1,param_2);
  if (iVar2 != 0) {
    local_2c = 1;
    uStack_28 = 0x896;
    local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_20 = "BtModuleResult BlueToothModuleImpl::BTIMPL_GetLocalName(char*, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_GetLocalName error ");
    QDebug::operator<<(pQVar1,iVar2);
    QDebug::~QDebug(aQStack_30);
  }
  return iVar2 != 0;
}
