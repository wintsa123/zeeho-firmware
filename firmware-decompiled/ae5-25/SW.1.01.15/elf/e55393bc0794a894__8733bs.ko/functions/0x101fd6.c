// 功能：实现 _iqk_restore_rf_8733b：处理相关业务逻辑；调用 odm_set_rf_reg、printk，使用字符串 "%s%sRTW: [RF] [IQK]RestoreRF Success!!!! "，根据条件分支处理，包含循环遍历。
// 名称：_iqk_restore_rf_8733b
// 地址：0x101fd6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_restore_rf_8733b(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)(param_2 + -4);
  puVar2 = param_3 + 10;
  do {
    puVar1 = puVar1 + 1;
    odm_set_rf_reg(param_1,0,*puVar1,0xfffff,*param_3);
    odm_set_rf_reg(param_1,1,*puVar1,0xfffff,param_3[1]);
    param_3 = param_3 + 2;
  } while (param_3 != puVar2);
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]RestoreRF Success!!!!\n",&_LC7,&_LC7);
  }
  return;
}
