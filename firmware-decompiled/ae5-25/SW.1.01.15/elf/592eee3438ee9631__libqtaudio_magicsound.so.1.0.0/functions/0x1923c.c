// 功能：功能未能确认；可见对 close、setError 的调用。
// 名称：resume
// 地址：0x1923c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::resume() */

void __thiscall QMagicsoundAudioOutput::resume(QMagicsoundAudioOutput *this)

{
  int iVar1;

  if (*(int *)(this + 0x14) != 1) {
    return;
  }
  if (*(int **)(this + 100) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(this + 100) + 4))();
    if (iVar1 < 0) {
      close(this);
      setError(this,4);
      setState(this,0);
    }
    else {
      this[0x1e] = (QMagicsoundAudioOutput)0x1;
    }
  }
  setError(this,0);
  setState(this,0);
  timerStart(this,*(int *)(this + 0x34));
  return;
}
