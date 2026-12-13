// 功能：功能未能确认；函数体调用了 FUN_0000a172、FUN_0000a2b6。
// 名称：FUN_00020b90
// 地址：0x20b90
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00020b90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)thunk_FUN_00014f84(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xc;
  }
  puVar1[2] = param_1;
  puVar1[4] = param_2;
  puVar1[3] = param_3;
  FUN_0000a172(&DAT_0003b234);
  *puVar1 = 0;
  puVar1[1] = DAT_0003e4e0;
  if (DAT_0003e4e0 != (undefined4 *)0x0) {
    *DAT_0003e4e0 = puVar1;
  }
  if (DAT_0003e4dc == (undefined4 *)0x0) {
    DAT_0003e4dc = puVar1;
  }
  DAT_0003e4e0 = puVar1;
  FUN_0000a2b6(&DAT_0003b234);
  return 0;
}
