// 功能：功能未能确认；可见对 QGuiApplication::focusWindow 的调用。
// 名称：focusChild
// 地址：0x41ad75b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleApplication::focusChild() const */

void QAccessibleApplication::focusChild(void)

{
  int *piVar1;

  piVar1 = (int *)QGuiApplication::focusWindow();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41ad75c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x3c))();
  return;
}
