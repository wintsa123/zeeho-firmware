// 功能：功能未能确认；可见对 QLocale::QLocale 的调用。
// 名称：locale
// 地址：0x41aeab06
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::locale() const */

void QInputMethod::locale(void)

{
  int *piVar1;
  int in_r1;

  piVar1 = (int *)FUN_41aea964(*(undefined4 *)(*(int *)(in_r1 + 4) + 0x7c));
  if (piVar1 == (int *)0x0) {
    QLocale::QLocale();
  }
  else {
    (**(code **)(*piVar1 + 0x5c))();
  }
  return;
}
