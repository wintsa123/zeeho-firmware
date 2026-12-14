// 功能：实现 mmc_retune_hold：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1b8、0x1a8。
// 名称：mmc_retune_hold
// 地址：0x12ebc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_retune_hold(int param_1)

{
  if (*(int *)(param_1 + 0x1b8) == 0) {
    *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 0x20;
  }
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + 1;
  return;
}
