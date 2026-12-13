// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0006c6b4
// 地址：0x6c6b4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0006c6b4(int param_1)

{
  if (*(void **)(param_1 + 0x10e0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x10e0));
  }
  if (*(void **)(param_1 + 0x10dc) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x10dc));
  }
  if (*(void **)(param_1 + 0x10d8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x10d8));
  }
  return param_1;
}
