// 功能：功能未能确认；可见对 odm_write_4byte、printk 的调用。
// 名称：_iqk_restore_mac_bb_8733b
// 地址：0x102446
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_restore_mac_bb_8733b
               (int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  odm_write_4byte(param_1,*param_4,*param_2,param_4,param_4);
  puVar1 = (undefined4 *)(param_5 + -4);
  puVar2 = (undefined4 *)(param_3 + -4);
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    odm_write_4byte(param_1,*puVar1,*puVar2);
  } while (puVar1 != (undefined4 *)(param_5 + 0x28));
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]RestoreMacBB Success!!!!\n",&_LC7,&_LC7);
  }
  return;
}
