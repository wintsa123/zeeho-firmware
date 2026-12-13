// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0001fca4
// 地址：0x1fca4
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_0001fca4(int param_1)

{
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 8));
  }
  FUN_0001d586(param_1);
  return param_1;
}
