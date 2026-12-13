// 功能：AudioControl：读取 MasterStepVolume。
// 名称：getMasterStepVolume
// 地址：0x40d5e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getMasterStepVolume() */

undefined1 __thiscall AudioControl::getMasterStepVolume(AudioControl *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 6);
}
