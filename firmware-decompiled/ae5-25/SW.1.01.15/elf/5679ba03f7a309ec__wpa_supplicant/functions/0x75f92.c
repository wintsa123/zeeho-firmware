// 功能：功能未能确认；函数体调用了 FUN_00075f64、FUN_00020f7a。
// 名称：FUN_00075f92
// 地址：0x75f92
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00075f92(undefined4 param_1)

{
  undefined1 *puVar1;

  FUN_00075f64(param_1,1);
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,1);
  *puVar1 = 0x20;
  return;
}
