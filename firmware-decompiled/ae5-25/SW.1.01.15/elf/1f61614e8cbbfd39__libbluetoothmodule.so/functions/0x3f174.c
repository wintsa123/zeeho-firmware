// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTAudioIMPL_PlayControl
// 地址：0x3f174
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTAudioIMPL_PlayControl(void*, BtModuleAduioControlCommand) */

uint __thiscall
BlueToothModuleImpl::BTAudioIMPL_PlayControl
          (BlueToothModuleImpl *this,undefined4 param_1,uint param_3)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0xbc0;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 =
  "BtModuleResult BlueToothModuleImpl::BTAudioIMPL_PlayControl(void*, BtModuleAduioControlCommand)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTAudioIMPL_PlayControl");
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug(aQStack_38);
  switch(param_3) {
  case 0:
    uVar4 = 0x44;
    goto LAB_0003f1f2;
  case 1:
    btAudioSendCmdNormalAuto(this,param_1,0x46);
    return param_3;
  case 2:
    uVar4 = 0x4b;
    goto LAB_0003f1f2;
  case 3:
    uVar4 = 0x4c;
LAB_0003f1f2:
    btAudioSendCmdNormalAuto(this,param_1,uVar4);
    return 1;
  case 4:
    pcVar5 = *(code **)(*spbluetooth + 0x1ec);
    uVar4 = 0;
    goto LAB_0003f226;
  case 5:
    pcVar5 = *(code **)(*spbluetooth + 0x1ec);
    uVar4 = 0;
    goto LAB_0003f242;
  case 6:
    pcVar5 = *(code **)(*spbluetooth + 0x1ec);
    uVar4 = 1;
LAB_0003f226:
    uVar3 = 0x48;
    goto LAB_0003f228;
  case 7:
    pcVar5 = *(code **)(*spbluetooth + 0x1ec);
    uVar4 = 1;
LAB_0003f242:
    uVar3 = 0x49;
    goto LAB_0003f228;
  default:
    local_34 = 1;
    uStack_30 = 0xbf1;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 =
    "BtModuleResult BlueToothModuleImpl::BTAudioIMPL_PlayControl(void*, BtModuleAduioControlCommand)"
    ;
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xbf1);
    QDebug::operator<<(pQVar1,"no this cmd");
    QDebug::~QDebug(aQStack_38);
    return 1;
  case 10:
    pcVar5 = *(code **)(*spbluetooth + 0x1f8);
    uVar4 = 1;
    break;
  case 0xb:
    pcVar5 = *(code **)(*spbluetooth + 0x1f8);
    uVar4 = 2;
    break;
  case 0xc:
    pcVar5 = *(code **)(*spbluetooth + 0x1f8);
    uVar4 = 3;
    break;
  case 0xd:
    pcVar5 = *(code **)(*spbluetooth + 0x1f8);
    uVar4 = 4;
    break;
  case 0x11:
    pcVar5 = *(code **)(*spbluetooth + 0x1f8);
    uVar4 = 1;
    goto LAB_0003f274;
  case 0x12:
    pcVar5 = *(code **)(*spbluetooth + 0x1f8);
    uVar4 = 2;
LAB_0003f274:
    uVar3 = 3;
    goto LAB_0003f228;
  }
  uVar3 = 2;
LAB_0003f228:
  iVar2 = (*pcVar5)(spbluetooth,param_1,uVar3,uVar4);
  return (uint)(iVar2 != 0);
}
