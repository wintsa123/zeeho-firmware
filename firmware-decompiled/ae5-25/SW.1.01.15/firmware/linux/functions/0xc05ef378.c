// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：hal_i2cm_status_clear
// 地址：0xc05ef378
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_status_clear(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = _DAT_c084ad94;
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084ad94 + 4) = *(uint *)(_DAT_c084ad94 + 4) | param_2;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084ad94 + 4) = *(uint *)(iVar1 + 4) & ~param_2;
  }
  return;
}
