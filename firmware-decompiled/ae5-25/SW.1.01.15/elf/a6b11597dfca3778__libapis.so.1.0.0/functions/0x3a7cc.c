// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 100) 的值。
// 名称：cvbsContrast
// 地址：0x3a7cc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::cvbsContrast() const */

undefined4 __thiscall DisplayControl::cvbsContrast(DisplayControl *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 100);
}
