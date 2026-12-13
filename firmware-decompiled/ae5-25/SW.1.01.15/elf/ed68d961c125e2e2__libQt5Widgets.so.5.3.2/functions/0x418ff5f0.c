// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x1c4) + 4) 的值。
// 名称：forwardHistoryCount
// 地址：0x418ff5f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::forwardHistoryCount() const */

undefined4 __thiscall QTextBrowser::forwardHistoryCount(QTextBrowser *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x1c4) + 4);
}
