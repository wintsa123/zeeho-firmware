// 功能：功能未能确认；函数体调用了 FUN_000b3498、FUN_000b34ca。
// 名称：FUN_000b3a40
// 地址：0xb3a40
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b3a40(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_000b3498(param_1,4);
  FUN_000b34ca(param_1,*(undefined4 *)(param_2 + 4));
  FUN_000b34be(param_1,param_2,extraout_r2,param_4);
  return;
}
