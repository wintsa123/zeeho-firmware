// 功能：功能未能确认；可见对 mutex_lock、DataSynchronizationBarrier 的调用。
// 名称：sp_autobch_config
// 地址：0xc05b4c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_autobch_config(undefined4 param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  puVar1 = _DAT_c0849c60;
  mutex_lock(0xc0849c78);
  DataSynchronizationBarrier(0xe);
  puVar1[4] = 1;
  DataSynchronizationBarrier(0xe);
  puVar1[1] = param_2;
  DataSynchronizationBarrier(0xe);
  puVar1[2] = param_3;
  DataSynchronizationBarrier(0xe);
  puVar1[5] = 3;
  if (param_5 == 0) {
    uVar2 = 4;
  }
  else {
    uVar2 = 0;
  }
  uVar3 = _DAT_c0849c6c;
  if (param_4 == 0) {
    uVar3 = _DAT_c0849c6c | 0x10;
  }
  DataSynchronizationBarrier(0xe);
  *puVar1 = uVar3 | uVar2 | 2;
  return 0;
}
