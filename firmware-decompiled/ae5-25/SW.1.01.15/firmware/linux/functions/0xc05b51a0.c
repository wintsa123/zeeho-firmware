// 功能：写入 BCH 复位控制字段并等待复位完成，失败时记录状态。
// 名称：sp_bch_reset.constprop.0
// 地址：0xc05b51a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05b5200) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_bch_reset_constprop_0(void)

{
  int iVar1;

  iVar1 = _DAT_c0849c60;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c0849c60 + 0x10) = 1;
  do {
    DataSynchronizationBarrier(0xf);
  } while (*(int *)(iVar1 + 0x10) << 0x1f < 0);
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(iVar1 + 0x14) = 0xfffffffc;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(iVar1 + 0x18) = 0x11;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(iVar1 + 0xc) = 1;
  return 0;
}
