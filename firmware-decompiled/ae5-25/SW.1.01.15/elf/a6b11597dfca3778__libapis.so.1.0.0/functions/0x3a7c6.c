// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x60) 的值。
// 名称：cvbsBrightness
// 地址：0x3a7c6
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::cvbsBrightness() const */

undefined4 __thiscall DisplayControl::cvbsBrightness(DisplayControl *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x60);
}
