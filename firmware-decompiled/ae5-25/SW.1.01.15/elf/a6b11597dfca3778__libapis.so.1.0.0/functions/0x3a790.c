// 功能：返回表达式 *(undefined2 *)(*(int *)(this + 8) + 0x28) 的值。
// 名称：videoHue
// 地址：0x3a790
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::videoHue() const */

undefined2 __thiscall DisplayControl::videoHue(DisplayControl *this)

{
  return *(undefined2 *)(*(int *)(this + 8) + 0x28);
}
