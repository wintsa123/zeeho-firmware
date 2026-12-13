// 功能：功能未能确认；函数体调用了 FUN_0001eed0、FUN_0003bf14。
// 名称：FUN_0001ef58
// 地址：0x1ef58
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001ef58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  uint uVar1;

  for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0x24); uVar1 = uVar1 + 1) {
    FUN_0001eed0(*(undefined4 *)(*(int *)(param_1 + 0x28) + uVar1 * 4),2,param_3,
                 *(int *)(param_1 + 0x28),param_4);
    FUN_0003bf14(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + uVar1 * 4) + 0x530),0);
    param_3 = extraout_r2;
  }
  return;
}
