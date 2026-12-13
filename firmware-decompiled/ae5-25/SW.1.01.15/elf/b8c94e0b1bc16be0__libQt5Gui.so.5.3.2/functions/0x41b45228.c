// 功能：将调用转交给 FUN_41b4552e。
// 名称：itemNumber
// 地址：0x41b45228
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextList::itemNumber(QTextBlock const&) const */

void __thiscall QTextList::itemNumber(QTextList *this,QTextBlock *param_1)

{
  FUN_41b4552e(*(int *)(this + 4) + 0x48,param_1,0);
  return;
}
