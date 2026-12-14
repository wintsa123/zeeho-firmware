// 功能：实现 _dpk_on_8733b：处理相关业务逻辑；调用 _dpk_one_shot_8733b、odm_write_2byte、odm_write_1byte、odm_set_bb_reg、_dpk_manual_lut_write_8733b，使用字符串 "%s%sRTW: [RF] [DPK] S%d DPD on!!! "，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_on_8733b
// 地址：0x10a760
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_on_8733b(int param_1,uint param_2)

{
  int iVar1;
  undefined4 local_18 [2];

  local_18[0] = 0x10000000;
  local_18[1] = 0x20000000;
  if (*(char *)(param_1 + 0x5df5) == '\0') {
    iVar1 = 0x11;
  }
  else {
    iVar1 = 10;
  }
  _dpk_one_shot_8733b(param_1,param_2,3);
  odm_write_2byte(param_1,0x1bce,0x1902);
  odm_write_1byte(param_1,0x1b23,1);
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x1bbc,0x1f);
    odm_set_bb_reg(param_1,0x1bbc,0x3e0,iVar1);
  }
  else if (param_2 == 1) {
    odm_set_bb_reg(param_1,0x1bbc,0x7c00,0x1f);
    odm_set_bb_reg(param_1,0x1bbc,0xf8000,iVar1 + -1);
  }
  if (((uint)*(ushort *)(param_1 + 0x5dd2) & 1 << (param_2 & 0xff)) >> (param_2 & 0xff) != 0) {
    odm_set_bb_reg(param_1,0x1bbc,local_18[param_2],1);
    odm_set_bb_reg(param_1,0x1bbc,0x8000000,0);
    _dpk_manual_lut_write_8733b(param_1,param_2);
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK] S%d DPD on!!!\n\n",&_LC11,&_LC11,param_2);
    }
  }
  return;
}
