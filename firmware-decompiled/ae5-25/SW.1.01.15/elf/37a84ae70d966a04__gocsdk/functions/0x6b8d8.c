// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0006b8d8
// 地址：0x6b8d8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006b8d8(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  free((void *)*param_1);
  *param_1 = 0;
  free((void *)param_1[1]);
  param_1[1] = 0;
  free((void *)param_1[2]);
  param_1[2] = 0;
  free((void *)param_1[0xd]);
  free(param_1);
  return;
}
