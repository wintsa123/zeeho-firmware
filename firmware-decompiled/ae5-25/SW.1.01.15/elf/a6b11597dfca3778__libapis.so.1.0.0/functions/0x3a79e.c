// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x48) 的值。
// 名称：panelBrightness
// 地址：0x3a79e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::panelBrightness() const */

undefined4 __thiscall DisplayControl::panelBrightness(DisplayControl *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x48);
}
