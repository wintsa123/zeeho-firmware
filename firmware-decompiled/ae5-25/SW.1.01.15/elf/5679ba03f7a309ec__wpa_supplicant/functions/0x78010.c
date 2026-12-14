// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00077bbc、FUN_00020f7a，使用字符串 "WPS: * AP Setup Locked"。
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
