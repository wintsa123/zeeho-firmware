// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0002ab0c
// 地址：0x2ab0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002ab0c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__ptr;
  void *pvVar1;

  FUN_00032538(&LAB_0002a598_1,param_1,0,param_4,param_4);
  FUN_00032538(0x2a52b,param_1,0);
  FUN_0002f038(param_1[0x188]);
  free((void *)param_1[0x184]);
  __ptr = (void *)*param_1;
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  return;
}
