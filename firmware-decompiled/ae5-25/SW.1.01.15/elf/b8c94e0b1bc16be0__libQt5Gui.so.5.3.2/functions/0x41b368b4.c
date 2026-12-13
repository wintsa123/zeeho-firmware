// 功能：功能未能确认；函数体调用了 FUN_41b2e3e4、FUN_41b367b0。
// 名称：dynamicDocumentSize
// 地址：0x41b368b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::dynamicDocumentSize() const */

void __thiscall QTextDocumentLayout::dynamicDocumentSize(QTextDocumentLayout *this)

{
  int iVar1;

  FUN_41b2e3e4(*(undefined4 *)(*(int *)(this + 4) + 0x4c));
  iVar1 = FUN_41b367b0();
  FUN_41b3c424(iVar1 + 0xc);
  return;
}
