// 功能：功能未能确认；可见对 documentLayout 的调用。
// 名称：pageCount
// 地址：0x41b2861a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::pageCount() const */

void __thiscall QTextDocument::pageCount(QTextDocument *this)

{
  int *piVar1;

  piVar1 = (int *)documentLayout(this);
                    /* WARNING: Could not recover jumptable at 0x41b28628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x38))();
  return;
}
