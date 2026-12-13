// 功能：功能未能确认；可见对 documentLayout 的调用。
// 名称：size
// 地址：0x41b283f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::size() const */

void __thiscall QTextDocument::size(QTextDocument *this)

{
  int *piVar1;

  piVar1 = (int *)documentLayout(this);
                    /* WARNING: Could not recover jumptable at 0x41b28408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x3c))();
  return;
}
