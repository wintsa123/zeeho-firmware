// 功能：实现 mmc_retune_pause：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x1b4、0x1b8。
// 名称：mmc_retune_pause
// 地址：0x12da4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_retune_pause(int param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x1a8);
  if (-1 < (int)((uint)bVar1 << 0x19)) {
    *(byte *)(param_1 + 0x1a8) = bVar1 | 0x40;
    if ((int)((uint)bVar1 << 0x1c) < 0) {
      *(undefined4 *)(param_1 + 0x1b4) = 1;
    }
    if (*(int *)(param_1 + 0x1b8) == 0) {
      *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 0x20;
    }
    *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + 1;
  }
  return;
}
