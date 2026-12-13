// 功能：功能未能确认；可见对 QTextDocument::docHandle、__aeabi_idiv 的调用。
// 名称：layoutStatus
// 地址：0x41b36f30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::layoutStatus() const */

undefined4 __thiscall QTextDocumentLayout::layoutStatus(QTextDocumentLayout *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(this + 4) + 0x84);
  if (iVar3 == -1) {
    uVar2 = 100;
  }
  else {
    iVar1 = QTextDocument::docHandle(*(QTextDocument **)(*(int *)(this + 4) + 0x48));
    uVar2 = FUN_41b30170(iVar1 + 0x98,0);
    uVar2 = __aeabi_idiv(iVar3 * 100,uVar2);
  }
  return uVar2;
}
