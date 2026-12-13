// 功能：显示控制接口 displayRect 调用 DisplayControlPrivate::displayRect。
// 名称：displayRect
// 地址：0x3a73a
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::displayRect() const */

DisplayControl * __thiscall DisplayControl::displayRect(DisplayControl *this)

{
  DisplayControlPrivate::displayRect();
  return this;
}
