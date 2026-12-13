// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0006d89c
// 地址：0x6d89c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006d89c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__ptr;
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_000337a0(2,"PTKSA: Deinit. n_ptksa=%u",param_1[2],param_4,param_4);
  __ptr = (undefined4 *)*param_1;
  puVar1 = *(undefined4 **)*param_1;
  while (__ptr != param_1) {
    FUN_0006d7ec(param_1 + 2,__ptr);
    __ptr = puVar1;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_00032538(0x6d80d,__ptr,0);
  free(__ptr);
  return;
}
