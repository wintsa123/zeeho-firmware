// 功能：实现 _iqk_backup_rf_8733b：处理相关业务逻辑；调用 odm_get_rf_reg、printk，使用字符串 "%s%sRTW: [RF] [IQK]BackupRF Success!!!! "，根据条件分支处理，包含循环遍历。
// 名称：_iqk_backup_rf_8733b
// 地址：0x101f5e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_backup_rf_8733b(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = (undefined4 *)(param_3 + -4);
  puVar3 = param_2 + 10;
  do {
    puVar2 = puVar2 + 1;
    uVar1 = odm_get_rf_reg(param_1,0,*puVar2,0xfffff);
    *param_2 = uVar1;
    uVar1 = odm_get_rf_reg(param_1,1,*puVar2,0xfffff);
    param_2[1] = uVar1;
    param_2 = param_2 + 2;
  } while (param_2 != puVar3);
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]BackupRF Success!!!!\n",&_LC7,&_LC7);
  }
  return;
}
