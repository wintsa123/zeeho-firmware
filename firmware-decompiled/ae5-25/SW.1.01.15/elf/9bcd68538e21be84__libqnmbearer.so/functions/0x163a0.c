// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_000163a0
// 地址：0x163a0
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_000163a0(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00016356();
  operator_delete(param_1);
  return;
}
