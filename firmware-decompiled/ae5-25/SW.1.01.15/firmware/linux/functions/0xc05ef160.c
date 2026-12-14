// 功能：设置 I2CM 模块 0 的 SG DMA 传输方向位。
// 名称：hal_i2cm_sg_dma_rw_mode_set
// 地址：0xc05ef160
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_sg_dma_rw_mode_set(int param_1,int param_2)

{
  uint uVar1;

  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    if (param_2 == 1) {
      uVar1 = *(uint *)(_DAT_c084ad90 + 0x2c) & 0xfffffffe;
    }
    else {
      uVar1 = *(uint *)(_DAT_c084ad90 + 0x2c) | 1;
    }
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084ad90 + 0x2c) = uVar1;
  }
  return;
}
