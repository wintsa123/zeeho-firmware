// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x50) 的值。
// 名称：panelHue
// 地址：0x3a7aa
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::panelHue() const */

undefined4 __thiscall DisplayControl::panelHue(DisplayControl *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x50);
}
