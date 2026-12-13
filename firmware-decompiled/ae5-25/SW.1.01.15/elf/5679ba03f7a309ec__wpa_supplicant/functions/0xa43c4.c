// 功能：功能未能确认；函数体调用了 FUN_00020f7a。
// 名称：FUN_000a43c4
// 地址：0xa43c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a43c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_00020f7a(param_1,3,param_3,param_4,param_4);
  *puVar1 = 0x50;
  puVar1[1] = 0x6f;
  puVar1[2] = 0x9a;
  return;
}
