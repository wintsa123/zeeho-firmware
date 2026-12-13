// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：hal_i2cm_reset
// 地址：0xc05ef638
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_reset(int param_1)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *_DAT_c084ad94 = *_DAT_c084ad94 | 0x8000;
                    /* WARNING: Could not recover jumptable at 0xc05ef668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_c078d1b4)(0x68db8);
    return;
  }
  return;
}
