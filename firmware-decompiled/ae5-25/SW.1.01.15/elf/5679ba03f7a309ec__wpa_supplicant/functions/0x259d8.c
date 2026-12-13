// 功能：功能未能确认；函数体调用了 FUN_00025988。
// 名称：FUN_000259d8
// 地址：0x259d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000259d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00025988(2,param_1,param_2);
  if (iVar1 == 0) {
    FUN_00025988(0xf,param_1,param_2,param_4);
    return;
  }
  return;
}
