// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0006d1a8
// 地址：0x6d1a8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006d1a8(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  puVar1 = *(undefined4 **)((int)param_1 + 8);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)((int)param_1 + 8)) {
    FUN_0006ce54(param_1,puVar1,5);
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  free(param_1);
  return;
}
