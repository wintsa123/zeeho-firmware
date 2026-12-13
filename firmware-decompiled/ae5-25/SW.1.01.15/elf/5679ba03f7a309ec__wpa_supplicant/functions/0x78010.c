// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00077bbc。
// 名称：FUN_00078010
// 地址：0x78010
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00078010(undefined4 param_1)

{
  undefined1 *puVar1;

  FUN_000204c8(2,"WPS:  * AP Setup Locked");
  FUN_00077bbc(param_1,0x1057);
  FUN_00077bbc(param_1,1);
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,1);
  *puVar1 = 1;
  return;
}
