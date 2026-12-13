// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0003df2e
// 地址：0x3df2e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003df2e(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0003df14();
  operator_delete(param_1);
  return;
}
