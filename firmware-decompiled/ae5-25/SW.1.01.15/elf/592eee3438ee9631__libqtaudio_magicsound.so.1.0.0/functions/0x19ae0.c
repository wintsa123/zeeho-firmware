// 功能：功能未能确认；可见对 QTime::elapsed 的调用。
// 名称：elapsedUSecs
// 地址：0x19ae0
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::elapsedUSecs() const */

longlong __thiscall QMagicsoundAudioInput::elapsedUSecs(QMagicsoundAudioInput *this)

{
  longlong lVar1;
  int iVar2;

  if (*(int *)(this + 0x14) == 2) {
    lVar1 = 0;
  }
  else {
    iVar2 = QTime::elapsed();
    lVar1 = (longlong)iVar2 * 1000;
  }
  return lVar1;
}
