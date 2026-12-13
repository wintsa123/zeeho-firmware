// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00044d88
// 地址：0x44d88
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00044d88(undefined4 *param_1)

{
  void *pvVar1;

  while (param_1 != (void *)0x0) {
    FUN_00075882(param_1[3],1);
    FUN_00075458(param_1[5],1);
    FUN_00075762(param_1[2]);
    pvVar1 = (void *)*param_1;
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}
