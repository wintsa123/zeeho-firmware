// 功能：功能未能确认；可见对 ComVolumeView::setSystemVolume、ComVolumeView::setMuteState 的调用。
// 名称：FUN_41eac4c4
// 地址：0x41eac4c4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41eac4c4(ComVolumeView *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  QDebug *pQVar3;
  char *pcVar4;
  uint uVar5;
  QDebug aQStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  switch(param_2) {
  case 0:
    ComVolumeView::setSystemVolume(param_1,**(int **)(param_3 + 4));
    return;
  case 1:
    ComVolumeView::setMuteState(SUB41(param_1,0));
    return;
  case 2:
    ComVolumeView::syncVolumeInfo(param_1);
    return;
  case 3:
    QObject::deleteLater();
    return;
  case 4:
    uVar5 = **(uint **)(param_3 + 4);
    if ((int)uVar5 < 0x13) {
      if ((byte)param_1[0x25] != uVar5) {
        param_1[0x25] = SUB41(uVar5,0);
        ComVolumeView::updateVolume(param_1,(uchar)SUB41(uVar5,0));
        ComVolumeView::saveVolumeVal(param_1,(QString *)(param_1 + 0x2c),(uchar *)(param_1 + 0x25));
      }
    }
    else {
      uStack_24 = 1;
      uStack_20 = 0xca;
      pcStack_1c = "base/volumeview.cpp";
      pcStack_18 = "void ComVolumeView::systemVolumeChanged(int)";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"volume view");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"volume val err:");
      QDebug::operator<<(pQVar3,uVar5);
      QDebug::~QDebug(aQStack_28);
    }
    return;
  case 5:
    break;
  case 6:
    bVar2 = **(byte **)(param_3 + 4);
    param_1[0x25] = SUB41(**(undefined4 **)(param_3 + 8),0);
    param_1[0x30] = (ComVolumeView)((byte)param_1[0x30] & 0xfe | bVar2 & 1);
    uStack_24 = 1;
    uStack_20 = 0xe2;
    pcStack_1c = "base/volumeview.cpp";
    pcStack_18 = "void ComVolumeView::updateVolumeInfo(bool, int)";
    pcStack_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"volume view");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"sync volume info:mute");
    if ((int)((uint)(byte)param_1[0x30] << 0x1f) < 0) {
      pcVar4 = "true";
    }
    else {
      pcVar4 = "false";
    }
    QTextStream::operator<<(*(QTextStream **)pQVar3,pcVar4);
    pQVar3 = (QDebug *)QDebug::maybeSpace(pQVar3);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"volume");
    QDebug::operator<<(pQVar3,(uint)(byte)param_1[0x25]);
    QDebug::~QDebug(aQStack_28);
    return;
  default:
    return;
  }
  bVar1 = *(bool *)*(undefined4 *)(param_3 + 4);
  if ((bool)((byte)param_1[0x30] & 1) == bVar1) {
    return;
  }
  param_1[0x30] = (ComVolumeView)((byte)param_1[0x30] & 0xfe | bVar1 & 1U);
  ComVolumeView::updateMuteIcon(param_1,bVar1);
  QWidget::update();
  return;
}
