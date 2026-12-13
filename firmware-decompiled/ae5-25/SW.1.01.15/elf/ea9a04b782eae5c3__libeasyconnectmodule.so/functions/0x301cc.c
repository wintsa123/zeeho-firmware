// 功能：调用 EasyConnectModule::ecActivieStateChanged 处理状态变化。
// 名称：FUN_000301cc
// 地址：0x301cc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void FUN_000301cc(EasyConnectModule *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  RefCount *local_28 [6];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == EasyConnectModule::ecActivieStateChanged) && (puVar3[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar3 == EasyConnectModule::ecGetQRCodeUrlSigal) && (puVar3[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar3 == EasyConnectModule::ecSendP2pNameSigal) && (puVar3[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar3 == EasyConnectModule::ecSendWifiStateSigal) && (puVar3[1] == 0)) {
      *puVar1 = 3;
    }
    if ((code *)*puVar3 != EasyConnectModule::ecPhoneControlMirrorSigal) {
      return;
    }
    if (puVar3[1] == 0) {
      *puVar1 = 4;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    EasyConnectModule::ecActivieStateChanged(param_1,*(int *)param_4[1]);
    break;
  case 1:
    std::__cxx11::string::string((string *)local_28,(string *)param_4[1]);
    EasyConnectModule::ecGetQRCodeUrlSigal(param_1,local_28);
    goto LAB_00030226;
  case 2:
    std::__cxx11::string::string((string *)local_28,(string *)param_4[1]);
    EasyConnectModule::ecSendP2pNameSigal(param_1,local_28);
LAB_00030226:
    std::__cxx11::string::_M_dispose();
    break;
  case 3:
    EasyConnectModule::ecSendWifiStateSigal(param_1,*(int *)param_4[1],*(int *)param_4[2]);
    break;
  case 4:
    EasyConnectModule::ecPhoneControlMirrorSigal(SUB41(param_1,0));
    break;
  case 5:
    pcVar2 = *(code **)(*(int *)param_1 + 0x34);
    QList<QTouchEvent::TouchPoint>::QList
              ((QList<QTouchEvent::TouchPoint> *)local_28,(QList *)param_4[1]);
    (*pcVar2)(param_1,local_28);
    QList<QTouchEvent::TouchPoint>::~QList((QList<QTouchEvent::TouchPoint> *)local_28);
    break;
  case 6:
    pcVar2 = *(code **)(*(int *)param_1 + 0x38);
    goto LAB_0003026a;
  case 7:
    pcVar2 = *(code **)(*(int *)param_1 + 0x3c);
LAB_0003026a:
    (*pcVar2)(param_1);
    break;
  case 8:
    (**(code **)(*(int *)param_1 + 0x40))
              (param_1,(int)*(short *)param_4[1],(int)*(short *)param_4[2],*(undefined4 *)param_4[3]
              );
    break;
  case 9:
    (**(code **)(*(int *)param_1 + 0x44))
              (param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
    break;
  case 10:
    (**(code **)(*(int *)param_1 + 0x48))(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0xb:
    EasyConnectModule::getGetQRCodeUrlSig(param_1);
    break;
  case 0xc:
    local_28[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_28[0]);
    EasyConnectModule::showDialog(param_1,local_28);
    QString::~QString((QString *)local_28);
    break;
  case 0xd:
    EasyConnectModule::setOtaState(param_1,*(int *)param_4[1]);
  }
  return;
}
