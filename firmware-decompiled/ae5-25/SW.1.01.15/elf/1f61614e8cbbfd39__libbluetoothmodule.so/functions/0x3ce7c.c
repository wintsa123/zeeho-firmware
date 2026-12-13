// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTIMPL_SendHidData
// 地址：0x3ce7c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_SendHidData(void*, char*, int) */

bool BlueToothModuleImpl::BTIMPL_SendHidData(void *param_1,char *param_2,int param_3)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = (**(code **)(*spbluetooth + 0x240))();
  if (iVar1 != 0) {
    local_24 = 1;
    uStack_20 = 0x988;
    local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_18 = "BtModuleResult BlueToothModuleImpl::BTIMPL_SendHidData(void*, char*, int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BTHidMgr_sendHidData error ");
    QDebug::operator<<(pQVar2,iVar1);
    QDebug::~QDebug(aQStack_28);
  }
  return iVar1 != 0;
}
