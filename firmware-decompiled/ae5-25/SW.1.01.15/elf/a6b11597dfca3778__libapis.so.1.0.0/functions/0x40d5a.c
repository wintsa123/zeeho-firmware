// 功能：AudioControl：读取 AlterMode。
// 名称：getAlterMode
// 地址：0x40d5a
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getAlterMode() */

AudioControl __thiscall AudioControl::getAlterMode(AudioControl *this)

{
  return this[0xc];
}
