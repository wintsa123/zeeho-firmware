// 功能：功能未能确认；可见将 0 写入 this 偏移 4 处的操作。
// 名称：minimumSize
// 地址：0x4187d790
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QLayout::minimumSize() const */

void __thiscall QLayout::minimumSize(QLayout *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  return;
}
