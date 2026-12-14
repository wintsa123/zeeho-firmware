// 功能：实现 informativeText：处理相关业务逻辑；调用 QMessageDialogOptions::informativeText、FUN_41ad6a76，返回处理结果。
// 名称：informativeText
// 地址：0x41aef506
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageDialogOptions::informativeText() const */

void QMessageDialogOptions::informativeText(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0x10);
  FUN_41ad6a76();
  return;
}
