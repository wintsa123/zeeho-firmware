// 功能：通过过程链接表转发对 QTextList::remove 的调用。
// 名称：remove
// 地址：0x41ac8ff4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTextList::remove(QTextList *this,QTextBlock *param_1)

{
  remove(this,param_1);
  return;
}
