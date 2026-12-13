// 功能：功能未能确认；函数体调用了 FUN_41b3cd18。
// 名称：idealWidth
// 地址：0x41b3ade8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::idealWidth() const */

undefined4 __thiscall QTextDocumentLayout::idealWidth(QTextDocumentLayout *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  FUN_41b3cd18(iVar1);
  return *(undefined4 *)(iVar1 + 0x9c);
}
