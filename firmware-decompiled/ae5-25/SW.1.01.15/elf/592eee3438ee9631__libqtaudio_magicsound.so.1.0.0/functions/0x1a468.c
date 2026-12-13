// 功能：功能未能确认；可见对 checkBytesReady、deviceReady 的调用。
// 名称：userFeed
// 地址：0x1a468
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::userFeed() */

void __thiscall QMagicsoundAudioInput::userFeed(QMagicsoundAudioInput *this)

{
  undefined4 uVar1;

  if (*(int *)(this + 0x14) - 1U < 2) {
    return;
  }
  uVar1 = checkBytesReady(this);
  *(undefined4 *)(this + 0x28) = uVar1;
  deviceReady(this);
  return;
}
