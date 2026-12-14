// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xccc、0xcd0、0x000c5e1a。
// 名称：FUN_000c5e0c
// 地址：0xc5e0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c5e0c(int param_1)

{
  if ((*(int *)(param_1 + 0xccc) == 0) || (*(int *)(param_1 + 0xcd0) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000c5e1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0xccc) + 0x10))();
  return;
}
