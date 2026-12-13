// 功能：ComVolumeView：更新 音量。
// 名称：updateVolume
// 地址：0x41e9bc1c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::updateVolume(unsigned char) */

void __thiscall ComVolumeView::updateVolume(ComVolumeView *this,uchar param_1)

{
  QDebug *pQVar1;
  uint uVar2;
  uint uVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar3 = (int)((uint)param_1 *
               (*(int *)(*(int *)(this + 0x20) + 0xc) - *(int *)(*(int *)(this + 0x20) + 8))) / 0x12
  ;
  local_2c = 1;
  uStack_28 = 0x80;
  uVar2 = uVar3 & 0xff;
  local_24 = "base/volumeview.cpp";
  local_20 = "void ComVolumeView::updateVolume(quint8)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volume view");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"update Volume ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)param_1);
  QDebug::operator<<(pQVar1,uVar2);
  QDebug::~QDebug(aQStack_30);
  if (((byte)this[0x24] != uVar2) &&
     ((int)uVar2 <= *(int *)(*(int *)(this + 0x20) + 0xc) - *(int *)(*(int *)(this + 0x20) + 8))) {
    this[0x24] = SUB41(uVar3,0);
    for (uVar3 = 0; uVar3 != uVar2; uVar3 = uVar3 + 1) {
      QWidget::show();
    }
    for (; (int)uVar2 < *(int *)(*(int *)(this + 0x20) + 0xc) - *(int *)(*(int *)(this + 0x20) + 8);
        uVar2 = uVar2 + 1) {
      QWidget::hide();
    }
  }
  timeReset(this);
  return;
}
