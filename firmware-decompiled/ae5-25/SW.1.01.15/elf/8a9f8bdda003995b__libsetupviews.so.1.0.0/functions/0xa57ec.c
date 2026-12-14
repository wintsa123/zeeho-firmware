// 功能：TouchCalibration 信号分发器：按键按下/释放控制返回或上一点，initLater 初始化 5 点触控校准（TcCalibrationCalc::init、TcTouchConfig::init/LoadDevice、SetOldCal、按 5 个校准点计算固定坐标 SetFixedXY、设置 TouchLight 位置并启动定时器），index 3 为定时点显示/逐点推进状态切换。
// 名称：FUN_000a57ec
// 地址：0xa57ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a57ec(TouchCalibration *param_1,undefined4 param_2)

{
  uchar *puVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  TcCalibrationCalc *this;
  undefined4 uVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  int iStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;

  switch(param_2) {
  case 0:
    pcStack_24 = (char *)0x1;
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupTouchCalibration]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"returnBtnPressed");
    QDebug::operator<<(pQVar2,0x1c7);
    QDebug::~QDebug((QDebug *)&pcStack_28);
    param_1[0x84] = (TouchCalibration)0x1;
    return;
  case 1:
    pcStack_24 = (char *)0x1;
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupTouchCalibration]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"returnBtnReleased");
    QDebug::operator<<(pQVar2,0x1ce);
    QDebug::~QDebug((QDebug *)&pcStack_28);
    if (*(int *)(param_1 + 0x80) == 0) {
      QObject::deleteLater();
    }
    else {
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
      TouchCalibration::setTouchPostion(param_1);
    }
    return;
  case 2:
    this = (TcCalibrationCalc *)(param_1 + 0x34);
    QTimer::stop();
    iVar3 = *(int *)(param_1 + 0x14);
    fVar8 = (float)VectorSignedToFloat((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1,
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1,
                                       (byte)(in_fpscr >> 0x16) & 3);
    TcCalibrationCalc::init(this,5,fVar7,fVar8);
    TcTouchConfig::init((int)(param_1 + 0x60));
    puVar1 = (uchar *)TcTouchConfig::LoadDevice((TcTouchConfig *)(param_1 + 0x60));
    if (puVar1 != (uchar *)0x0) {
      iStack_34 = 1;
      iStack_30 = 0x1e1;
      pcStack_2c = "src/extendedview/setuptouchcalibration.cpp";
      pcStack_28 = "void TouchCalibration::initLater()";
      pcStack_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&iStack_3c,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupTouchCalibration]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"initLater");
      QDebug::operator<<(pQVar2,0x1e1);
      QDebug::~QDebug((QDebug *)&iStack_3c);
      TcCalibrationCalc::SetOldCal(this,puVar1);
    }
    QWidget::pos();
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x14) + 0x14);
    fVar8 = (float)VectorSignedToFloat(iStack_3c +
                                       ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1) / 2,
                                       (byte)(in_fpscr >> 0x16) & 3);
    QWidget::pos();
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x14) + 0x14);
    fVar7 = (float)VectorSignedToFloat(iStack_30 +
                                       ((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1) / 2,
                                       (byte)(in_fpscr >> 0x16) & 3);
    TcCalibrationCalc::SetFixedXY(this,0,fVar8,fVar7);
    QWidget::pos();
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x14);
    fVar8 = (float)VectorSignedToFloat(iStack_3c +
                                       ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1) / 2,
                                       (byte)(in_fpscr >> 0x16) & 3);
    QWidget::pos();
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x14);
    fVar7 = (float)VectorSignedToFloat(iStack_30 +
                                       ((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1) / 2,
                                       (byte)(in_fpscr >> 0x16) & 3);
    TcCalibrationCalc::SetFixedXY(this,1,fVar8,fVar7);
    QWidget::pos();
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x60) + 0x14);
    fVar8 = (float)VectorSignedToFloat(iStack_3c +
                                       ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1) / 2,
                                       (byte)(in_fpscr >> 0x16) & 3);
    QWidget::pos();
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x60) + 0x14);
    fVar7 = (float)VectorSignedToFloat(iStack_30 +
                                       ((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1) / 2,
                                       (byte)(in_fpscr >> 0x16) & 3);
    TcCalibrationCalc::SetFixedXY(this,2,fVar8,fVar7);
    QWidget::pos();
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x44) + 0x14);
    fVar8 = (float)VectorSignedToFloat(iStack_3c +
                                       ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1) / 2,
                                       (byte)(in_fpscr >> 0x16) & 3);
    QWidget::pos();
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x44) + 0x14);
    fVar7 = (float)VectorSignedToFloat(iStack_30 +
                                       ((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1) / 2,
                                       (byte)(in_fpscr >> 0x16) & 3);
    TcCalibrationCalc::SetFixedXY(this,3,fVar8,fVar7);
    QWidget::pos();
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x2c) + 0x14);
    fVar8 = (float)VectorSignedToFloat(iStack_3c +
                                       ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1) / 2,
                                       (byte)(in_fpscr >> 0x16) & 3);
    QWidget::pos();
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x2c) + 0x14);
    fVar7 = (float)VectorSignedToFloat(iStack_30 +
                                       ((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1) / 2,
                                       (byte)(in_fpscr >> 0x16) & 3);
    TcCalibrationCalc::SetFixedXY(this,4,fVar8,fVar7);
    uVar6 = *(undefined4 *)(param_1 + 0x24);
    QWidget::pos();
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x14) + 0x14);
    iVar4 = iStack_44 + ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1) / 2;
    QWidget::pos();
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x14) + 0x14);
    iStack_30 = iStack_38 + ((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1) / 2;
    iStack_34 = iVar4;
    TouchLight::setPosition(uVar6,iVar4,iStack_30);
    QWidget::show();
    QObject::disconnect(*(QObject **)(param_1 + 0x28),"2timeout()",(QObject *)param_1,"1initLater()"
                       );
    QTimer::setInterval(*(int *)(param_1 + 0x28));
    QObject::connect((Connection *)&iStack_34,*(undefined4 *)(param_1 + 0x28),"2timeout()",param_1,
                     "1showLightPoint()",0);
    QMetaObject::Connection::~Connection((Connection *)&iStack_34);
    return;
  case 3:
    break;
  default:
    return;
  }
  if (param_1[0x8c] == (TouchCalibration)0x0) {
    QWidget::hide();
  }
  else {
    QWidget::show();
  }
  iVar5 = *(int *)(param_1 + 0x88);
  iVar3 = *(int *)(*(int *)(param_1 + 0x30) + 8);
  iVar4 = *(int *)(*(int *)(param_1 + 0x30) + 0xc);
  *(int *)(param_1 + 0x88) = iVar5 + 1;
  if (iVar4 - iVar3 <= iVar5 + 1) {
    if (param_1[0x8c] == (TouchCalibration)0x0) {
      QTimer::stop();
      TouchCalibration::destoryList();
      param_1[0x85] = (TouchCalibration)0x0;
    }
    else {
      TouchCalibration::setTouchPostion(param_1);
    }
    param_1[0x8c] = (TouchCalibration)((byte)param_1[0x8c] ^ 1);
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}
