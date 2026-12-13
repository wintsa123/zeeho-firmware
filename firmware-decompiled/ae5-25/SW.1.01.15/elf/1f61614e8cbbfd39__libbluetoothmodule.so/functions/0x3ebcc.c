// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTPhonebookIMPL_loadPhonebookData
// 地址：0x3ebcc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTPhonebookIMPL_loadPhonebookData(void*, BtPhonebookSource) */

bool __thiscall
BlueToothModuleImpl::BTPhonebookIMPL_loadPhonebookData
          (undefined4 param_1_00,undefined4 param_1,int param_3)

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
  uStack_28 = 0xb4e;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 =
  "BtModuleResult BlueToothModuleImpl::BTPhonebookIMPL_loadPhonebookData(void*, BtPhonebookSource)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhonebookIMPL_loadPhonebookData");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb4e);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if ((param_3 != 1) && (param_3 != 2)) {
    param_3 = 0;
  }
  iVar2 = (**(code **)(*spbluetooth + 0x1bc))(spbluetooth,param_1,param_3);
  return iVar2 != 0;
}
