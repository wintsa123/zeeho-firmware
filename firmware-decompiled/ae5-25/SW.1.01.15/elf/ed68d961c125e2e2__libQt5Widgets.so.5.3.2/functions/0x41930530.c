// 功能：QListView：清除 PropertyFlags。
// 名称：clearPropertyFlags
// 地址：0x41930530
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::clearPropertyFlags() */

void __thiscall QListView::clearPropertyFlags(QListView *this)

{
  *(undefined1 *)(*(int *)(this + 4) + 0x2c4) = 0;
  return;
}
