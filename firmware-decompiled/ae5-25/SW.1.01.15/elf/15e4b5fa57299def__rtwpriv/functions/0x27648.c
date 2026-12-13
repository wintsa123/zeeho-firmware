// 功能：功能未能确认；函数体调用了 FUN_0000a172、FUN_0000a2b6。
// 名称：FUN_00027648
// 地址：0x27648
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00027648(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;

  FUN_0000a172(&DAT_0003e4f8);
  uVar1 = DAT_0003e4ec;
  puVar2 = param_1;
  *param_1 = DAT_0003e4ec;
  DAT_0003e4ec = puVar2;
  FUN_0000a2b6(&DAT_0003e4f8,extraout_r1,uVar1,param_4);
  return;
}
