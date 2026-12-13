// 功能：功能未能确认；可见对 close、setError 的调用。
// 名称：resume
// 地址：0x19b58
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::resume() */

void __thiscall QMagicsoundAudioInput::resume(QMagicsoundAudioInput *this)

{
  int iVar1;

  if (*(int *)(this + 0x14) != 1) {
    return;
  }
  if ((*(int **)(this + 100) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(this + 100) + 4))(), iVar1 < 0)) {
    close(this);
    setError(this,4);
    setState(this,2);
  }
  setError(this,0);
  setState(this,0);
  QTimer::start(*(int *)(this + 0x50));
  return;
}
