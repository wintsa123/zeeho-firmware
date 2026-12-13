// 功能：DisplayControl：读取 FrontRatio。
// 名称：getFrontRatio
// 地址：0x3a77e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::getFrontRatio() const */

undefined4 __thiscall DisplayControl::getFrontRatio(DisplayControl *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x7c);
}
