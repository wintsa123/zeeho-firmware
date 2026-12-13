// 功能：功能未能确认；函数体调用了 FUN_000204c8。
// 名称：FUN_0009ee58
// 地址：0x9ee58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009ee58(int *param_1)

{
  int iVar1;

  FUN_000204c8(2,"WPS: Reload configuration data");
  if (((undefined4 *)*param_1 == (undefined4 *)0x0) ||
     (iVar1 = (**(code **)*param_1)(param_1), iVar1 < 0)) {
    FUN_000204c8(4,"WPS: Failed to reload the updated configuration");
    return;
  }
  return;
}
