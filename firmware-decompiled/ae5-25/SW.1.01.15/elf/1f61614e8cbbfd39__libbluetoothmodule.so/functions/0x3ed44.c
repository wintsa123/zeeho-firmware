// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTPhonebookIMPL_loadHistoryLogData
// 地址：0x3ed44
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTPhonebookIMPL_loadHistoryLogData(void*, BtPhoneHistoryState, int, void*)
    */

bool __thiscall
BlueToothModuleImpl::BTPhonebookIMPL_loadHistoryLogData
          (undefined4 param_1_00,undefined4 param_1,int param_3,undefined4 param_4,int param_5)

{
  QDebug *pQVar1;
  int iVar2;
  bool bVar3;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  local_30 = 0xb76;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 =
  "BtModuleResult BlueToothModuleImpl::BTPhonebookIMPL_loadHistoryLogData(void*, BtPhoneHistoryState, int, void*)"
  ;
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhonebookIMPL_loadHistoryLogData");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb76);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_38);
  bVar3 = param_3 - 2U < 3;
  iVar2 = param_5;
  if (bVar3) {
    iVar2 = param_3;
  }
  if (!bVar3) {
    iVar2 = 1;
  }
  iVar2 = (**(code **)(*spbluetooth + 0x1b8))(spbluetooth,param_1,iVar2,1,param_4,param_5);
  local_34 = 1;
  if (iVar2 != 0) {
    local_30 = 0xb8e;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 =
    "BtModuleResult BlueToothModuleImpl::BTPhonebookIMPL_loadHistoryLogData(void*, BtPhoneHistoryState, int, void*)"
    ;
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar1,
                       "spbluetooth->BTPhoneMgr_BTPhonebook_loadHistoryLogData return BT_FAIL");
    QDebug::~QDebug(aQStack_38);
  }
  else {
    local_30 = 0xb8b;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 =
    "BtModuleResult BlueToothModuleImpl::BTPhonebookIMPL_loadHistoryLogData(void*, BtPhoneHistoryState, int, void*)"
    ;
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar1,
                       "spbluetooth->BTPhoneMgr_BTPhonebook_loadHistoryLogData return BT_SUCCESS");
    QDebug::~QDebug(aQStack_38);
  }
  return iVar2 != 0;
}
