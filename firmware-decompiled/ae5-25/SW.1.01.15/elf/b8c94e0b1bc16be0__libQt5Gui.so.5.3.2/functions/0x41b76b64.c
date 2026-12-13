// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0xc) 的值。
// 名称：mode
// 地址：0x41b76b64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::mode() const */

undefined4 __thiscall QPageLayout::mode(QPageLayout *this)

{
  return *(undefined4 *)(*(int *)this + 0xc);
}
