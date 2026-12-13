// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x3c) 的值。
// 名称：maximumMargins
// 地址：0x41b76bf2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::maximumMargins() const */

undefined4 __thiscall QPageLayout::maximumMargins(QPageLayout *this)

{
  return *(undefined4 *)(*(int *)this + 0x3c);
}
