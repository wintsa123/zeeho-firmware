// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000619be，包含循环遍历，读写参数对象字段。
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
