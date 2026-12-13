// 功能：ComVolumeWidget：更新 音量。
// 名称：updateVolume
// 地址：0x41e9a78c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeWidget::updateVolume(unsigned char) */

void __thiscall ComVolumeWidget::updateVolume(ComVolumeWidget *this,uchar param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = *(int *)(*(int *)(this + 0x20) + 0xc) - *(int *)(*(int *)(this + 0x20) + 8);
  uVar3 = (int)(iVar1 * (uint)param_1) / 0x12;
  uVar2 = uVar3 & 0xff;
  if (((byte)this[0x24] != uVar2) && ((int)uVar2 <= iVar1)) {
    this[0x24] = SUB41(uVar3,0);
    for (uVar3 = 0; uVar3 != uVar2; uVar3 = uVar3 + 1) {
      QWidget::show();
    }
    for (; (int)uVar2 < *(int *)(*(int *)(this + 0x20) + 0xc) - *(int *)(*(int *)(this + 0x20) + 8);
        uVar2 = uVar2 + 1) {
      QWidget::hide();
    }
  }
  return;
}
