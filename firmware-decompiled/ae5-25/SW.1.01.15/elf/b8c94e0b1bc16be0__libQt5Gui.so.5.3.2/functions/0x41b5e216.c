// 功能：返回表达式 **(undefined4 **)(this + 4) 的值。
// 名称：capabilities
// 地址：0x41b5e216
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittable::capabilities() const */

undefined4 __thiscall QBlittable::capabilities(QBlittable *this)

{
  return **(undefined4 **)(this + 4);
}
