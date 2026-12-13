// 功能：由 EasyConnectWidget::qt_metacall（0x81a48）转入，按元方法编号分派调用，支持按信号指针反查编号。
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
    // 从参数表取值并调用 multiPointsDispatch。
    case 0:
      QList<QTouchEvent::TouchPoint>::QList
                ((QList<QTouchEvent::TouchPoint> *)local_28,(QList *)param_4[1]);
      EasyConnectWidget::multiPointsDispatch(param_1,local_28);
      QList<QTouchEvent::TouchPoint>::~QList((QList<QTouchEvent::TouchPoint> *)local_28);
      break;
    // 从参数表取出多项参数传给 pointDispatch。
    case 1:
      EasyConnectWidget::pointDispatch
                (param_1,*(short *)param_4[1],*(short *)param_4[2],*(int *)param_4[3]);
      break;
    // 分派至 switch2Home。
    case 2:
      EasyConnectWidget::switch2Home(param_1);
      break;
    // 分派至 showScreen。
    case 3:
      EasyConnectWidget::showScreen(param_1);
      break;
    // 调用 getGetQRCodeUrlSig 读取数据。
    case 4:
      EasyConnectWidget::getGetQRCodeUrlSig(param_1);
      break;
    // 从参数表取值并调用 showDialog。
    case 5:
      local_28[0] = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_28[0]);
      EasyConnectWidget::showDialog(param_1,local_28);
      QString::~QString((QString *)local_28);
      break;
    // 从参数表取值并调用 activeStateChanged。
    case 6:
      EasyConnectWidget::activeStateChanged(param_1,*(int *)param_4[1]);
      break;
    // 分派至 exitToHome。
    case 7:
      EasyConnectWidget::exitToHome();
      break;
    // 分派至 jumpToAbout。
    case 8:
      EasyConnectWidget::jumpToAbout(param_1);
      break;
    // 分派至 jumpToDownload。
    case 9:
      EasyConnectWidget::jumpToDownload(param_1);
      break;
    // 分派至 jumpToScancode。
    case 10:
      EasyConnectWidget::jumpToScancode(param_1);
      break;
    // 分派至 returnToCon。
    case 0xb:
      EasyConnectWidget::returnToCon(param_1);
      break;
    // 分派至 returnToFailed。
    case 0xc:
      EasyConnectWidget::returnToFailed(param_1);
      break;
    // 从参数表取值并调用 ecGetQRCodeUrl。
    case 0xd:
      std::__cxx11::string::string((string *)local_28,(string *)param_4[1]);
      EasyConnectWidget::ecGetQRCodeUrl(param_1,local_28);
      std::__cxx11::string::_M_dispose();
      break;
    // 分派至 exitEcActivity。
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
