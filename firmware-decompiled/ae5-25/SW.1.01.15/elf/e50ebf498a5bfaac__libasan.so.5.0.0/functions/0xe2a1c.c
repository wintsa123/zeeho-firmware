// 功能：功能未能确认；可见调用方 __interceptor___aeabi_memmove4。
// 名称：FUN_000e2a1c
// 地址：0xe2a1c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e2a1c(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;

  if (param_1 < param_2) {
    if (0 < param_3) {
      puVar1 = param_2 + -1;
      param_1 = param_1 + -1;
      do {
        puVar1 = puVar1 + 1;
        param_1 = param_1 + 1;
        *param_1 = *puVar1;
      } while (puVar1 != param_2 + param_3 + -1);
    }
  }
  else if (0 < param_3 && param_1 != param_2) {
    puVar1 = param_2 + param_3;
    param_1 = param_1 + param_3;
    do {
      puVar1 = puVar1 + -1;
      param_1 = param_1 + -1;
      *param_1 = *puVar1;
    } while (puVar1 != param_2);
    return;
  }
  return;
}
