// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：FUN_0006ab4c
// 地址：0x6ab4c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0006ab4c(int param_1)

{
  if (*(void **)(param_1 + 0x27c) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x27c));
  }
  if (*(void **)(param_1 + 0x278) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x278));
  }
  return param_1;
}
