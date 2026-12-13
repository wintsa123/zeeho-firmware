// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：target
// 地址：0x41ae73d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::target() const */

undefined4 __thiscall QDrag::target(QDrag *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
