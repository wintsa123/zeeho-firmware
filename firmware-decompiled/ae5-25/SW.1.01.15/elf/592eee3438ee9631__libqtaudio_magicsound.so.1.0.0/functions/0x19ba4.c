// 功能：实现 suspend：处理相关业务逻辑；调用 QMagicsoundAudioInput::suspend、QTimer::stop、close、setError、setState，根据条件分支处理，返回处理结果。
// 名称：suspend
// 地址：0x19ba4
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::suspend() */

void __thiscall QMagicsoundAudioInput::suspend(QMagicsoundAudioInput *this)

{
  int iVar1;

  if ((*(int *)(this + 0x14) != 0) && (*(int *)(this + 0x14) != 3)) {
    return;
  }
  QTimer::stop();
  if ((*(int **)(this + 100) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(this + 100) + 8))(), iVar1 < 0)) {
    close(this);
    setError(this,4);
    setState(this,2);
  }
  setError(this,0);
  setState(this,1);
  return;
}
