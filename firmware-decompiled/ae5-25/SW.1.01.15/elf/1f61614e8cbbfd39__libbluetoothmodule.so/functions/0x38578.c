// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTPhonebookCBK
// 地址：0x38578
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhonebookCbk::BTPhonebookCBK(spbt::_BTAddr*, spbt::BTPhonebookEvent, void*) */

void __thiscall
btServicePhonebookCbk::BTPhonebookCBK
          (btServicePhonebookCbk *this,_BTAddr *param_1,int param_3,undefined4 *param_4)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x340;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 =
  "virtual void btServicePhonebookCbk::BTPhonebookCBK(spbt::BTAddr*, spbt::BTPhonebookEvent, void*)"
  ;
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhonebookCBK");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,": ");
  switch(param_3) {
  case 0:
    pcVar3 = "EVENT_PB_RELOAD_PHONEBOOK_DATA_DIRECTLY_CONTINUE";
    break;
  case 1:
    pcVar3 = "EVENT_PB_RELOAD_PHONEBOOK_DATA_DIRECTLY_FINISH";
    break;
  case 2:
    pcVar3 = "EVENT_PB_RELOAD_PHONEBOOK_DATA_DIRECTLY_FAIL";
    break;
  case 3:
    pcVar3 = "EVENT_PB_REQ_CONFIRM";
    break;
  case 4:
    pcVar3 = "EVENT_PB_GET_HISTORY_DATA_CONTINUE";
    break;
  case 5:
    pcVar3 = "EVENT_PB_GET_HISTORY_DATA_FINISH";
    break;
  case 6:
    pcVar3 = "EVENT_PB_GET_HISTORY_DATA_FAIL";
    break;
  case 7:
    pcVar3 = "EVENT_PB_CANCEL_RELOAD_OK";
    break;
  default:
    pcVar3 = "UNKNOWN_EVENT_ID";
  }
  QDebug::operator<<(pQVar1,pcVar3);
  QDebug::~QDebug(aQStack_30);
  if (param_1 == (_BTAddr *)0x0) {
    return;
  }
  iVar2 = BlueToothModule::checkBtAddressIsTheSameDevice(*(BlueToothModule **)(this + 0x18),param_1)
  ;
  if (iVar2 == 0) {
    return;
  }
  switch(param_3) {
  case 0:
  case 1:
  case 2:
    if (param_4 != (undefined4 *)0x0) {
      BlueToothModule::savePhonebookData(*(BlueToothModule **)(this + 0x18),param_3,param_4);
    }
    break;
  case 4:
  case 5:
    if (param_4 == (undefined4 *)0x0) goto switchD_00038632_caseD_6;
    if (param_4[1] == 0) {
      return;
    }
    uVar4 = *param_4;
    uVar5 = param_3 == 5;
    goto LAB_00038654;
  case 6:
switchD_00038632_caseD_6:
    uVar5 = 2;
    uVar4 = 0;
LAB_00038654:
    BlueToothModule::saveHistoryData(*(BlueToothModule **)(this + 0x18),uVar5,uVar4);
    break;
  case 7:
    BlueToothModule::btSendPhonebookdown(*(BlueToothModule **)(this + 0x18),1,0);
  }
  return;
}
