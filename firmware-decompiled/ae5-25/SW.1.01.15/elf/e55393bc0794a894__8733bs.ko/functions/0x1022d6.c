// 功能：实现 _iqk_preset_8733b：处理相关业务逻辑；调用 odm_set_rf_reg、odm_set_bb_reg、printk，使用字符串 "%s%sRTW: [RF] [IQK]iqk_reg_restore "，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_preset_8733b
// 地址：0x1022d6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_preset_8733b(int param_1,int param_2)

{
  if (param_2 == 0) {
    odm_set_rf_reg(param_1,0,5,1,1);
    odm_set_rf_reg(param_1,1,5,1,1);
    odm_set_rf_reg(param_1,0,0xdf,0x1000,0);
    odm_set_rf_reg(param_1,1,0xdf,0x1000,0);
    odm_set_rf_reg(param_1,0,0xef,4,0);
    odm_set_rf_reg(param_1,1,0xef,4,0);
    odm_set_rf_reg(param_1,0,0xde,0xfe000,0);
    odm_set_rf_reg(param_1,1,0xde,0xfe000,0);
    odm_set_rf_reg(param_1,0,0xef,4,0);
    odm_set_rf_reg(param_1,1,0xef,4,0);
    odm_set_bb_reg(param_1,0x1b08,0xffffffff,0);
    odm_set_bb_reg(param_1,0x1b34,0x7c,0);
    odm_set_bb_reg(param_1,0x1b38,1,0);
    odm_set_bb_reg(param_1,0x1bb8,0xffffffff,0);
    odm_set_bb_reg(param_1,0x1bcc,0x3f,0);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]iqk_reg_restore\n",&_LC7,&_LC7);
    }
  }
  else {
    odm_set_rf_reg(param_1,0,5,1,0);
    odm_set_rf_reg(param_1,1,5,1,0);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]iqk_preset\n",&_LC7,&_LC7);
    }
  }
  return;
}
