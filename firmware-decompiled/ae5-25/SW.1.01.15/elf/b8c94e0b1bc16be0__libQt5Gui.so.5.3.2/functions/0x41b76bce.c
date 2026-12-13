// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x2c) 的值。
// 名称：minimumMargins
// 地址：0x41b76bce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::minimumMargins() const */

undefined4 __thiscall QPageLayout::minimumMargins(QPageLayout *this)

{
  return *(undefined4 *)(*(int *)this + 0x2c);
}
