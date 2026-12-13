// 功能：功能未能确认；函数体调用了 FUN_41b3c360、FUN_41b3cd18。
// 名称：frameBoundingRect
// 地址：0x41b3adaa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::frameBoundingRect(QTextFrame*) const */

void __thiscall
QTextDocumentLayout::frameBoundingRect(QTextDocumentLayout *this,QTextFrame *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = FUN_41b3c360(*(int *)(iVar2 + 0x4c) + 0xfc);
  if (iVar1 == 0) {
    FUN_41b3cd18(iVar2);
    FUN_41b36910(iVar2,param_1);
    return;
  }
  return;
}
