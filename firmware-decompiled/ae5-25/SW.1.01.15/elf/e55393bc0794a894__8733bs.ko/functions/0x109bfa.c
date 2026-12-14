// 功能：实现 _dpk_gainloss_result_8733b：处理相关业务逻辑；调用 odm_set_bb_reg、_dpk_dbg_report_read_8733b、printk，使用字符串 "%s%sRTW: [RF] [DPK][GL_CHECK] Gain = 0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_gainloss_result_8733b
// 地址：0x109bfa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _dpk_gainloss_result_8733b(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_3 == 1) {
    odm_set_bb_reg(param_1,0x1bcc,0x4000000,0,param_4);
    odm_set_bb_reg(param_1,0x1b90,0xffffffff,0x105e03f);
    uVar1 = _dpk_dbg_report_read_8733b(param_1,9);
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK][GL_CHECK] Gain = 0x%x\n",&_LC11,&_LC11,uVar1);
    }
  }
  else if (param_3 == 3) {
    odm_set_bb_reg(param_1,0x1bcc,0x4000000,1,param_4);
    odm_set_bb_reg(param_1,0x1b90,0xffffffff,0x105e038);
    uVar1 = _dpk_dbg_report_read_8733b(param_1,6);
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK][GL_CHECK] TXAGC_BACKOFF = 0x%x\n",&_LC11,&_LC11,uVar1);
    }
  }
  else {
    uVar1 = 0;
    if (param_3 == 0) {
      odm_set_bb_reg(param_1,0x1bcc,0x4000000,0,param_4);
      odm_set_bb_reg(param_1,0x1b90,0xffffffff,0x105e038);
      uVar1 = _dpk_dbg_report_read_8733b(param_1,6);
      if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [DPK][GL_CHECK] Loss = 0x%x\n",&_LC11,&_LC11,uVar1);
      }
    }
  }
  return uVar1;
}
