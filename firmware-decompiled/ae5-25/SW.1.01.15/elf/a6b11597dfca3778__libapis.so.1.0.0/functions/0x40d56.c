// 功能：AudioControl：设置 AlterMode。
// 名称：setAlterMode
// 地址：0x40d56
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setAlterMode(bool) */

void __thiscall AudioControl::setAlterMode(AudioControl *this,bool param_1)

{
  this[0xc] = (AudioControl)param_1;
  return;
}
