// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0002abe0
// 地址：0x2abe0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002abe0(undefined4 *param_1)

{
  void *pvVar1;

  while (param_1 != (void *)0x0) {
    FUN_000b17e6(param_1[3],1);
    FUN_000b13bc(param_1[5],1);
    FUN_000b16c6(param_1[2]);
    pvVar1 = (void *)*param_1;
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}
