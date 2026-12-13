// 功能：功能未能确认；可见对 close、InputPrivate::InputPrivate 的调用。
// 名称：start
// 地址：0x1a03e
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::start() */

undefined4 __thiscall QMagicsoundAudioInput::start(QMagicsoundAudioInput *this)

{
  InputPrivate *this_00;
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(this + 0x14) != 2) {
    close(this);
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 2;
  this_00 = operator_new(0xc);
  InputPrivate::InputPrivate(this_00,this);
  *(InputPrivate **)(this + 8) = this_00;
  QIODevice::open(this_00,0x21);
  this[0x25] = (QMagicsoundAudioInput)0x0;
  iVar1 = open(this);
  if (iVar1 == 0) {
    close(this);
    setError(this,1);
    uVar2 = 2;
  }
  else {
    setError(this,0);
    uVar2 = 3;
  }
  setState(this,uVar2);
  return *(undefined4 *)(this + 8);
}
