// 功能：功能未能确认；函数体调用了 FUN_000619be。
// 名称：FUN_00053bc4
// 地址：0x53bc4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00053bc4(int param_1)

{
  uint uVar1;

  for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0x560); uVar1 = uVar1 + 1) {
    FUN_000619be(*(undefined4 *)(*(int *)(param_1 + 0x55c) + uVar1 * 4));
  }
  return;
}
