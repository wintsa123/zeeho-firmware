// 功能：SetupDisplayView 信号分发器：case0 退出并 deleteLater；case1/2 对当前调节项数值加/减并刷新进度条；case3/4 切换调节项并在标签/进度条范围上刷新（reflashData）；其余情况按源类型(0 Panel/1 CVBS)与类型(亮度/对比度/色相×0x1e/饱和度×1.99/12)调用 DisplayControl 对应设置，保存 SetupControl::saveItemSetting 与 saveVendorData。
// 名称：FUN_000a5900
// 地址：0xa5900
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a5900(SetupDisplayView *param_1,undefined4 param_2)

{
  bool bVar1;
  QDebug *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QList<SetupDisplayData*> *pQVar7;
  uint in_fpscr;
  double dVar8;
  RefCount *pRStack_50;
  RefCount *pRStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *pcStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  QDebug aQStack_20 [4];
  undefined4 uStack_1c;

  switch(param_2) {
  case 0:
    QObject::deleteLater();
    uStack_1c = 1;
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    QDebug::operator<<(pQVar2,"exit  setup display.");
    QDebug::~QDebug(aQStack_20);
    return;
  case 1:
    pQVar7 = (QList<SetupDisplayData*> *)(param_1 + 0x24);
    iVar4 = *(int *)(param_1 + 0x28);
    piVar3 = (int *)QList<SetupDisplayData*>::at(pQVar7,iVar4);
    iVar6 = *piVar3;
    if (*(int *)(iVar6 + 4) <= *(int *)(iVar6 + 8)) {
      return;
    }
    *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
    QList<SetupDisplayData*>::at(pQVar7,iVar4);
    QProgressBar::setValue(*(int *)(*(int *)(param_1 + 0x20) + 0x3c));
    iVar6 = *(int *)(param_1 + 0x28);
    piVar3 = (int *)QList<SetupDisplayData*>::at(pQVar7,iVar6);
    iVar4 = *(int *)(*piVar3 + 8);
    break;
  case 2:
    pQVar7 = (QList<SetupDisplayData*> *)(param_1 + 0x24);
    iVar4 = *(int *)(param_1 + 0x28);
    piVar3 = (int *)QList<SetupDisplayData*>::at(pQVar7,iVar4);
    iVar6 = *(int *)(*piVar3 + 8);
    if (iVar6 < 1) {
      return;
    }
    *(int *)(*piVar3 + 8) = iVar6 + -1;
    QList<SetupDisplayData*>::at(pQVar7,iVar4);
    QProgressBar::setValue(*(int *)(*(int *)(param_1 + 0x20) + 0x3c));
    iVar6 = *(int *)(param_1 + 0x28);
    piVar3 = (int *)QList<SetupDisplayData*>::at(pQVar7,iVar6);
    iVar4 = *(int *)(*piVar3 + 8);
    break;
  case 3:
    iVar5 = *(int *)(param_1 + 0x28);
    iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 0x24) + 0xc);
    *(int *)(param_1 + 0x28) = iVar5 + 1;
    if (iVar4 - iVar6 <= iVar5 + 1) {
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    goto SetupDisplayView_reflashData;
  case 4:
    iVar6 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar6 + -1;
    if (iVar6 + -1 < 0) {
      *(int *)(param_1 + 0x28) =
           (*(int *)(*(int *)(param_1 + 0x24) + 0xc) - *(int *)(*(int *)(param_1 + 0x24) + 8)) + -1;
    }
SetupDisplayView_reflashData:
    pQVar7 = (QList<SetupDisplayData*> *)(param_1 + 0x24);
    QList<SetupDisplayData*>::at(pQVar7,*(int *)(param_1 + 0x28));
    QLabel::setText(*(QString **)(*(int *)(param_1 + 0x20) + 0x20));
    QList<SetupDisplayData*>::at(pQVar7,*(int *)(param_1 + 0x28));
    QProgressBar::setRange(*(int *)(*(int *)(param_1 + 0x20) + 0x3c),0);
    QList<SetupDisplayData*>::at(pQVar7,*(int *)(param_1 + 0x28));
    QProgressBar::setValue(*(int *)(*(int *)(param_1 + 0x20) + 0x3c));
    return;
  default:
    return;
  }
  pRStack_50 = (RefCount *)&QArrayData::shared_null;
  uStack_48 = 1;
  uStack_44 = 0x7e;
  pcStack_40 = "src/extendedview/setupdisplay.cpp";
  pcStack_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
  pcStack_38 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_4c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"type:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar6);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"val:");
  QDebug::operator<<(pQVar2,iVar4);
  QDebug::~QDebug((QDebug *)&pRStack_4c);
  switch(iVar6) {
  case 0:
    if (*(int *)(param_1 + 0x30) == 0) {
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupPanelBrightness);
      DisplayControl::setPanelBrightness(*(int *)(param_1 + 0x2c));
      iVar5 = iVar4 << 1;
    }
    else if (*(int *)(param_1 + 0x30) == 1) {
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupCvbsBrightness);
      DisplayControl::setCvbsBrightness(*(int *)(param_1 + 0x2c));
      iVar5 = iVar4 << 1;
    }
    else {
      iVar5 = iVar6;
    }
    uStack_48 = 1;
    uStack_44 = 0x8a;
    pcStack_40 = "src/extendedview/setupdisplay.cpp";
    pcStack_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    pcStack_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set brightness %d driver:%d");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
    QDebug::operator<<(pQVar2,iVar5);
    break;
  case 1:
    if (*(int *)(param_1 + 0x30) == 0) {
      iVar5 = iVar4 << 1;
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupPanelContrast);
      DisplayControl::setPanelContrast(*(int *)(param_1 + 0x2c));
    }
    else if (*(int *)(param_1 + 0x30) == 1) {
      iVar5 = iVar4 << 1;
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupCvbsContrast);
      DisplayControl::setCvbsContrast(*(int *)(param_1 + 0x2c));
    }
    else {
      iVar5 = 0;
    }
    uStack_48 = 1;
    uStack_44 = 0x96;
    pcStack_40 = "src/extendedview/setupdisplay.cpp";
    pcStack_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    pcStack_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set Contrast %d driver:%d");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
    QDebug::operator<<(pQVar2,iVar5);
    break;
  case 2:
    if (*(int *)(param_1 + 0x30) == 0) {
      iVar5 = iVar4 * 0x1e;
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupPanelChromaticity)
      ;
      DisplayControl::setPanelHue(*(int *)(param_1 + 0x2c));
    }
    else if (*(int *)(param_1 + 0x30) == 1) {
      iVar5 = iVar4 * 0x1e;
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupCvbsChromaticity);
      DisplayControl::setCvbsHue(*(int *)(param_1 + 0x2c));
    }
    else {
      iVar5 = 0;
    }
    uStack_48 = 1;
    uStack_44 = 0xa2;
    pcStack_40 = "src/extendedview/setupdisplay.cpp";
    pcStack_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    pcStack_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set Hue %d driver:%d");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
    QDebug::operator<<(pQVar2,iVar5);
    break;
  case 3:
    if (*(int *)(param_1 + 0x30) == 0) {
      dVar8 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      dVar8 = (dVar8 * 1.99) / 12.0;
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupPanelSaturation);
      DisplayControl::setPanelSaturation(dVar8);
    }
    else if (*(int *)(param_1 + 0x30) == 1) {
      dVar8 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      dVar8 = (dVar8 * 1.99) / 12.0;
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupCvbsSaturation);
      DisplayControl::setCvbsSaturation(dVar8);
    }
    else {
      dVar8 = 0.0;
    }
    uStack_48 = 1;
    uStack_44 = 0xaf;
    pcStack_40 = "src/extendedview/setupdisplay.cpp";
    pcStack_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    pcStack_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set Saturation %d driver:%d");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
    QTextStream::operator<<(*(QTextStream **)pQVar2,dVar8);
    QDebug::maybeSpace(pQVar2);
    bVar1 = true;
    QDebug::~QDebug((QDebug *)&pRStack_4c);
    iVar5 = 0;
    goto LAB_00084956;
  default:
    uStack_48 = 1;
    uStack_44 = 0xb2;
    pcStack_40 = "src/extendedview/setupdisplay.cpp";
    pcStack_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    pcStack_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    QDebug::operator<<(pQVar2,"[warning]unknown string id!");
    bVar1 = false;
    QDebug::~QDebug((QDebug *)&pRStack_4c);
    dVar8 = 0.0;
    iVar5 = 0;
    goto LAB_00084956;
  }
  dVar8 = 0.0;
  QDebug::~QDebug((QDebug *)&pRStack_4c);
  bVar1 = false;
LAB_00084956:
  if (pRStack_50 != (RefCount *)&QArrayData::shared_null) {
    pRStack_4c = pRStack_50;
    QtPrivate::RefCount::ref(pRStack_50);
    QVariant::QVariant((QVariant *)&uStack_48,iVar4);
    SetupControl::saveItemSetting((QDebug *)&pRStack_4c,(QVariant *)&uStack_48);
    QVariant::~QVariant((QVariant *)&uStack_48);
    QString::~QString((QString *)&pRStack_4c);
    if (bVar1) {
      iVar5 = (int)(longlong)(dVar8 * 100.0);
    }
    SetupDisplayView::saveVendorData(param_1,iVar6,iVar5);
  }
  QString::~QString((QString *)&pRStack_50);
  return;
}
