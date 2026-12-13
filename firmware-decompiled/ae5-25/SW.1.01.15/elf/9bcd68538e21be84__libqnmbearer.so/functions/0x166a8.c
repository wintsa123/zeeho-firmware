// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_000166a8
// 地址：0x166a8
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_000166a8(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0001668e();
  operator_delete(param_1);
  return;
}
