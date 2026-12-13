// 功能：功能未能确认；函数体调用了 FUN_00020f40。
// 名称：FUN_000a461c
// 地址：0xa461c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a461c(undefined4 *param_1)

{
  FUN_00020f40(param_1[1]);
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
