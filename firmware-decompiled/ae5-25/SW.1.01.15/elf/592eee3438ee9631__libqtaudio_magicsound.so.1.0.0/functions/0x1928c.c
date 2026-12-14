// 功能：实现 suspend：处理相关业务逻辑；调用 QMagicsoundAudioOutput::suspend、timerStop、close、setError、setState，根据条件分支处理，返回处理结果。
// 名称：suspend
// 地址：0x1928c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::suspend() */

void __thiscall QMagicsoundAudioOutput::suspend(QMagicsoundAudioOutput *this)

{
  int iVar1;

  if ((*(int *)(this + 0x14) != 0) && (*(int *)(this + 0x14) != 3)) {
    return;
  }
  timerStop(this);
  if (*(int **)(this + 100) != (int *)0x0) {
    this[0x1e] = (QMagicsoundAudioOutput)0x0;
    iVar1 = (**(code **)(**(int **)(this + 100) + 8))();
    if (iVar1 < 0) {
      close(this);
      setError(this,4);
      setState(this,2);
    }
  }
  setError(this,0);
  setState(this,1);
  return;
}
