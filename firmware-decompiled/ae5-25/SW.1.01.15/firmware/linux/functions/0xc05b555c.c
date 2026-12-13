// 功能：功能未能确认；可见对 software_udf、sp_bch_init 的调用。
// 名称：sp_bch_decode
// 地址：0xc05b555c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_bch_decode(int param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  puVar2 = _DAT_c0849c60;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05b561c);
    (*pcVar1)();
  }
  if (_DAT_c0849c58 != param_1) {
    sp_bch_init(param_1,0);
  }
  mutex_lock(0xc0849c78);
  DataSynchronizationBarrier(0xe);
  puVar2[4] = 1;
  DataSynchronizationBarrier(0xe);
  puVar2[1] = param_2;
  DataSynchronizationBarrier(0xe);
  puVar2[2] = param_3;
  DataSynchronizationBarrier(0xe);
  puVar2[5] = 0xfffffffc;
  _DAT_c0849c68 = 1;
  DataSynchronizationBarrier(0xe);
  *puVar2 = _DAT_c0849c6c | 0x11;
  if (_DAT_c0849c68 == 0) {
    uVar4 = puVar2[6];
    DataSynchronizationBarrier(0xf);
  }
  else {
    iVar3 = sp_bch_wait_part_0_constprop_0();
    uVar4 = puVar2[6];
    DataSynchronizationBarrier(0xf);
    if (iVar3 != 0) {
      printk(&DAT_c076ffec);
      goto LAB_c05b55d8;
    }
  }
  DataSynchronizationBarrier(0xf);
  if (puVar2[8] == 0 && (uVar4 & 0x10000000) == 0) {
    *(uint *)(param_1 + 0xd8) = ((uVar4 & 0x7ffff) >> 8) + *(int *)(param_1 + 0xd8);
    mutex_unlock(0xc0849c78);
    return 0;
  }
  if ((int)(uVar4 << 7) < 0) {
    iVar3 = 0;
  }
  else {
    printk(&DAT_c076ffb4);
    iVar3 = -1;
    *(uint *)(param_1 + 0xdc) = ((uVar4 & 0x7ffff) >> 8) + *(int *)(param_1 + 0xdc);
  }
  sp_bch_reset_constprop_0();
LAB_c05b55d8:
  mutex_unlock(0xc0849c78);
  return iVar3;
}
