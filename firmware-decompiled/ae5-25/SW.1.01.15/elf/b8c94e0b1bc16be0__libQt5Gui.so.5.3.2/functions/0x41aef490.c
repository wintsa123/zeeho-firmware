// 功能：实现 defaultSuffix：处理相关业务逻辑；调用 QFileDialogOptions::defaultSuffix、FUN_41ad6a76，返回处理结果。
// 名称：defaultSuffix
// 地址：0x41aef490
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::defaultSuffix() const */

void QFileDialogOptions::defaultSuffix(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0x3c);
  FUN_41ad6a76();
  return;
}
