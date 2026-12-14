// 功能：实现 mmc_retune_timer：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x1b4。
// 名称：mmc_retune_timer
// 地址：0x126f4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_retune_timer(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1c) < 0) {
    *(undefined4 *)(param_1 + 0x1b4) = 1;
  }
  return;
}
