// 功能：功能未能确认；可见调用方 aevent_setInt32。
// 名称：FUN_0016f8cc
// 地址：0x16f8cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016f8cc(undefined4 *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_2 + 4) != (void *)0x0) {
    free(*(void **)((int)param_2 + 4));
  }
  if ((*(int *)((int)param_2 + 8) != 0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)();
  }
  free(param_2);
  return;
}
