// 功能：QTextBrowser：判断是否为 ForwardAvailable。
// 名称：isForwardAvailable
// 地址：0x418ff58a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::isForwardAvailable() const */

bool __thiscall QTextBrowser::isForwardAvailable(QTextBrowser *this)

{
  return *(int *)(*(int *)(*(int *)(this + 4) + 0x1c4) + 4) != 0;
}
