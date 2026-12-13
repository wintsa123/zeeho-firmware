// 功能：QTextBrowser：设置 OpenLinks。
// 名称：setOpenLinks
// 地址：0x418ff61e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::setOpenLinks(bool) */

void __thiscall QTextBrowser::setOpenLinks(QTextBrowser *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x1d7) = param_1;
  return;
}
