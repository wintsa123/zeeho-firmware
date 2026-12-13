// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_000748c4。
// 名称：FUN_0007986c
// 地址：0x7986c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007986c(undefined4 *param_1)

{
  FUN_000204c8(2,"WPS: PBC timed out - disable PBC mode");
  FUN_000748c4(*param_1);
  FUN_00079844(param_1);
  return;
}
