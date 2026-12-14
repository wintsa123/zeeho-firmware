// 功能：音量增大：未静音时按步长增加音量并限制上限 18(0x12)，已静音时取消静音，随后重置定时器。
// 名称：volumeUp
// 地址：0x41e9c300
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::volumeUp(unsigned char) */

void __thiscall ComVolumeView::volumeUp(ComVolumeView *this,uchar param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = getMuteState(this);
  if (iVar1 == 0) {
    uVar2 = (uint)(byte)this[0x25] + (uint)param_1;
    if (0x11 < uVar2) {
      uVar2 = 0x12;
    }
    setSysVolume(this,(uchar)uVar2);
  }
  else {
    setMute(SUB41(this,0));
  }
  timeReset(this);
  return;
}
