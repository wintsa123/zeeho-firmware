// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 QMagicsoundAudioOutput::start、close、open、setError、setState，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：start
// 地址：0x19824
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::start(QIODevice*) */

void __thiscall QMagicsoundAudioOutput::start(QMagicsoundAudioOutput *this,QIODevice *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(this + 0x14) != 2) {
    close(this);
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 2;
  this[0x1d] = (QMagicsoundAudioOutput)0x1;
  *(QIODevice **)(this + 8) = param_1;
  iVar1 = open(this);
  if (iVar1 == 0) {
    close(this);
    setError(this,1);
    uVar2 = 2;
  }
  else {
    setError(this,0);
    uVar2 = 0;
  }
  setState(this,uVar2);
  return;
}
