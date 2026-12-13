// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTPhoneCBK
// 地址：0x37e2c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhoneCbk::BTPhoneCBK(spbt::_BTAddr*, spbt::BTPhoneEventType, int) */

void __thiscall
btServicePhoneCbk::BTPhoneCBK(btServicePhoneCbk *this,_BTAddr *param_1,uint param_3,int param_4)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x2ca;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 =
  "virtual void btServicePhoneCbk::BTPhoneCBK(spbt::BTAddr*, spbt::BTPhoneEventType, int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneCBK");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,": ");
  if (param_3 == 0x6000) {
    pcVar3 = "EVENT_PHONE_SIGNAL_STRENGTH";
  }
  else if (param_3 < 0x6001) {
    if (param_3 == 0x3000) {
      pcVar3 = "EVENT_PHONE_AT_CMD_FAIL";
    }
    else if (param_3 < 0x3001) {
      if (param_3 == 0x1000) {
        pcVar3 = "EVENT_PHONE_BTCALL_STATE_CHANGE";
      }
      else if (param_3 == 0x2000) {
        pcVar3 = "EVENT_PHONE_VR_STATE_CHANGE";
      }
      else {
        pcVar3 = "UNKNOWN_EVENT_ID";
      }
    }
    else if (param_3 == 0x4000) {
      pcVar3 = "EVENT_PHONE_SCO_SAMPLING_RATE";
    }
    else if (param_3 == 0x5000) {
      pcVar3 = "EVENT_PHONE_OPERATION_TIMEOUT";
    }
    else {
      pcVar3 = "UNKNOWN_EVENT_ID";
    }
  }
  else if (param_3 == 0x9000) {
    pcVar3 = "EVENT_PHONE_COPS_STATE";
  }
  else if (param_3 < 0x9001) {
    if (param_3 == 0x7000) {
      pcVar3 = "EVENT_PHONE_BATTERY_REMAINDER";
    }
    else if (param_3 == 0x8000) {
      pcVar3 = "EVENT_PHONE_AUDIO_STATE";
    }
    else {
      pcVar3 = "UNKNOWN_EVENT_ID";
    }
  }
  else if (param_3 == 0xb000) {
    pcVar3 = "EVENT_PHONE_CALL_SPKVOLUME_UPDATE";
  }
  else if (param_3 == 0xf000) {
    pcVar3 = "EVENT_PHONE_TYPE_MASK";
  }
  else {
    pcVar3 = "UNKNOWN_EVENT_ID";
  }
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," value");
  QDebug::operator<<(pQVar1,param_4);
  QDebug::~QDebug(aQStack_38);
  if ((param_1 != (_BTAddr *)0x0) &&
     (iVar2 = BlueToothModule::checkBtAddressIsTheSameDevice
                        (*(BlueToothModule **)(this + 0x18),param_1), iVar2 != 0)) {
    if (param_3 == 0x6000) {
      BlueToothModule::btPhoneSignalStatesChange(*(BlueToothModule **)(this + 0x18),param_4);
    }
    else if (param_3 < 0x6001) {
      if (param_3 == 0x2000) {
        sendBtVRstatesChange(this,param_4);
      }
      else {
        if (param_3 == 0x3000) {
          if (param_4 != 0x3002) {
            return;
          }
          local_34 = 1;
          uStack_30 = 0x2f2;
          local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
          local_28 =
          "virtual void btServicePhoneCbk::BTPhoneCBK(spbt::BTAddr*, spbt::BTPhoneEventType, int)";
          local_24 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
          QDebug::operator<<(pQVar1,"BTHF_AT_CMD_DIAL_FAIL");
          QDebug::~QDebug(aQStack_38);
          param_4 = 0x1001;
        }
        else {
          if (param_3 != 0x1000) {
            return;
          }
          local_34 = 1;
          uStack_30 = 0x2d1;
          local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
          local_28 =
          "virtual void btServicePhoneCbk::BTPhoneCBK(spbt::BTAddr*, spbt::BTPhoneEventType, int)";
          local_24 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Call state change: ");
          switch(param_4) {
          case 0x1000:
            pcVar3 = "EVENT_CALL_BASE";
            break;
          case 0x1001:
            pcVar3 = "EVENT_CALL_IDLE";
            break;
          case 0x1002:
            pcVar3 = "EVENT_CALL_INCOMING";
            break;
          case 0x1003:
            pcVar3 = "EVENT_CALL_OUTGOING";
            break;
          case 0x1004:
            pcVar3 = "EVENT_CALL_PROGRESS";
            break;
          case 0x1005:
            pcVar3 = "EVENT_CALL_PARTIALHOLD";
            break;
          case 0x1006:
            pcVar3 = "EVENT_CALL_HOLD";
            break;
          case 0x1007:
            pcVar3 = "EVENT_CALL_IGNORED";
            break;
          case 0x1008:
            pcVar3 = "EVENT_CALL_DIRECT_PROGRESS";
            break;
          case 0x1009:
            pcVar3 = "EVENT_CALL_INFO_UPDATE";
            break;
          default:
            pcVar3 = "UNKNOWN_EVENT_ID";
          }
          QDebug::operator<<(pQVar1,pcVar3);
          QDebug::~QDebug(aQStack_38);
        }
        sendBtCallStatesChange(this,(_BTAddr *)param_1,param_4);
      }
    }
    else if (param_3 == 0x7000) {
      BlueToothModule::btPhoneBatteryStatesChange(*(BlueToothModule **)(this + 0x18),param_4);
    }
    else if (param_3 == 0x8000) {
      sendBtAudiostatesChange(this,(_BTAddr *)param_1,param_4);
    }
  }
  return;
}
