// 功能：功能未能确认；函数体调用了 FUN_414dc7e8、FUN_414db6d8。
// 名称：critical
// 地址：0x414db71e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::critical() const */

void QMessageLogger::critical(void)

{
  int *in_r0;

  FUN_414dc7e8();
  FUN_414db6d8(*in_r0 + 0x18);
  return;
}
