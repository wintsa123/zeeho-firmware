// 功能：功能未能确认；可见将 0x7ffff 写入 this 偏移 4 处的操作。
// 名称：maximumSize
// 地址：0x4187d798
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::maximumSize() const */

void __thiscall QLayout::maximumSize(QLayout *this)

{
  *(undefined4 *)this = 0x7ffff;
  *(undefined4 *)(this + 4) = 0x7ffff;
  return;
}
