// 功能：功能未能确认；可见对 DataSynchronizationBarrier、mutex_unlock 的调用。
// 名称：sp_autobch_result
// 地址：0xc05b5214
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_autobch_result(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = _DAT_c0849c60;
  uVar3 = *(uint *)(_DAT_c0849c60 + 0x18);
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  if (*(int *)(_DAT_c0849c60 + 0x20) == 0 && (uVar3 & 0x10000000) == 0) {
    *(uint *)(param_1 + 0xd8) = ((uVar3 & 0x7ffff) >> 8) + *(int *)(param_1 + 0xd8);
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar1 + 0x18) = 0x11;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar1 + 0xc) = 1;
    mutex_unlock(0xc0849c78);
    return 0;
  }
  if ((int)(uVar3 << 7) < 0) {
    uVar2 = 0;
  }
  else {
    printk(&DAT_c076ffb4);
    uVar2 = 0xffffffff;
    *(uint *)(param_1 + 0xdc) = ((uVar3 & 0x7ffff) >> 8) + *(int *)(param_1 + 0xdc);
  }
  sp_bch_reset_constprop_0();
  mutex_unlock(0xc0849c78);
  return uVar2;
}
