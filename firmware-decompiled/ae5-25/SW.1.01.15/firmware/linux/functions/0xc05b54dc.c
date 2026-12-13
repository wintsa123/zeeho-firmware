// 功能：功能未能确认；可见对 software_udf、sp_bch_init 的调用。
// 名称：sp_bch_encode
// 地址：0xc05b54dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_bch_encode(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;

  puVar2 = _DAT_c0849c60;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05b5554);
    (*pcVar1)();
  }
  if (_DAT_c0849c58 != param_1) {
    sp_bch_init(param_1,0,_DAT_c0849c58,param_4,param_4);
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
  *puVar2 = _DAT_c0849c6c | 1;
  iVar3 = 0;
  if ((_DAT_c0849c68 != 0) && (iVar3 = sp_bch_wait_part_0_constprop_0(), iVar3 != 0)) {
    printk(&DAT_c076ffd0);
  }
  mutex_unlock(0xc0849c78);
  return iVar3;
}
