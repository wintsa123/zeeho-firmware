// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00034ac0
// 地址：0x34ac0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00034ac0(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_000b1d68(*param_1);
  FUN_00020f40(param_1[2]);
  FUN_00020f5e(param_1[3]);
  free(param_1);
  return;
}
