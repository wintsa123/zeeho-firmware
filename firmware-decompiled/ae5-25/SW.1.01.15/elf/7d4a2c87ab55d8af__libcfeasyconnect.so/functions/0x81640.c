// 功能：调用 EasyConnectWidget::activeStateChanged 处理状态变化。
// 名称：FUN_00081640
// 地址：0x81640
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00081640(EasyConnectWidget *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  RefCount *local_28 [7];

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QList<QTouchEvent::TouchPoint>::QList
                ((QList<QTouchEvent::TouchPoint> *)local_28,(QList *)param_4[1]);
      EasyConnectWidget::multiPointsDispatch(param_1,local_28);
      QList<QTouchEvent::TouchPoint>::~QList((QList<QTouchEvent::TouchPoint> *)local_28);
      break;
    case 1:
      EasyConnectWidget::pointDispatch
                (param_1,*(short *)param_4[1],*(short *)param_4[2],*(int *)param_4[3]);
      break;
    case 2:
      EasyConnectWidget::switch2Home(param_1);
      break;
    case 3:
      EasyConnectWidget::showScreen(param_1);
      break;
    case 4:
      EasyConnectWidget::getGetQRCodeUrlSig(param_1);
      break;
    case 5:
      local_28[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_28[0]);
      EasyConnectWidget::showDialog(param_1,local_28);
      QString::~QString((QString *)local_28);
      break;
    case 6:
      EasyConnectWidget::activeStateChanged(param_1,*(int *)param_4[1]);
      break;
    case 7:
      EasyConnectWidget::exitToHome();
      break;
    case 8:
      EasyConnectWidget::jumpToAbout(param_1);
      break;
    case 9:
      EasyConnectWidget::jumpToDownload(param_1);
      break;
    case 10:
      EasyConnectWidget::jumpToScancode(param_1);
      break;
    case 0xb:
      EasyConnectWidget::returnToCon(param_1);
      break;
    case 0xc:
      EasyConnectWidget::returnToFailed(param_1);
      break;
    case 0xd:
      std::__cxx11::string::string((string *)local_28,(string *)param_4[1]);
      EasyConnectWidget::ecGetQRCodeUrl(param_1,local_28);
      std::__cxx11::string::_M_dispose();
      break;
    case 0xe:
      EasyConnectWidget::exitEcActivity();
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == EasyConnectWidget::multiPointsDispatch) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == EasyConnectWidget::pointDispatch) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == EasyConnectWidget::switch2Home) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == EasyConnectWidget::showScreen) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
    if (((code *)*puVar2 == EasyConnectWidget::getGetQRCodeUrlSig) && (puVar2[1] == 0)) {
      *puVar1 = 4;
    }
    if (((code *)*puVar2 == EasyConnectWidget::showDialog) && (puVar2[1] == 0)) {
      *puVar1 = 5;
    }
  }
  return;
}
