// 功能：功能未能确认；可见将 0x32 写入 this 偏移 4 处的操作。
// 名称：minimumSizeHint
// 地址：0x418d346e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::minimumSizeHint() const */

void __thiscall QDial::minimumSizeHint(QDial *this)

{
  *(undefined4 *)this = 0x32;
  *(undefined4 *)(this + 4) = 0x32;
  return;
}
