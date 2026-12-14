// 功能：实现 _iqk_bb_reset_8821c：清理、释放相关资源或注销对象；调用 odm_set_rf_reg、odm_set_bb_reg、odm_write_4byte、odm_get_bb_reg、ODM_sleep_ms，使用字符串 "%s%sRTW: [RF] [IQK]BBreset!!!! "，根据条件分支处理，包含循环遍历。
// 名称：_iqk_bb_reset_8821c
// 地址：0xfbe00
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_bb_reset_8821c(int param_1)

{
  int iVar1;
  uint uVar2;

  odm_set_rf_reg(param_1,0,0,0xfffff,0x10000);
  odm_set_bb_reg(param_1,0x8f8,0xff00000,0);
  uVar2 = 0;
  while( true ) {
    odm_write_4byte(param_1,0x8fc,0);
    odm_set_bb_reg(param_1,0x198c,7,7);
    iVar1 = odm_get_bb_reg(param_1,4000,8);
    if (iVar1 == 0 || 0x1e < uVar2) break;
    ODM_sleep_ms(1);
    uVar2 = uVar2 + 1;
  }
  odm_write_1byte(param_1,0x808,0);
  odm_set_bb_reg(param_1,0xa04,0xf000000,0);
  odm_set_bb_reg(param_1,0,0x10000);
  odm_set_bb_reg(param_1,0,0x10000,1);
  iVar1 = odm_get_bb_reg(param_1,0x660,0x10000);
  if (iVar1 != 0) {
    odm_write_4byte(param_1,0x6b4,0x89000006);
  }
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]BBreset!!!!\n",&_LC9,&_LC9);
  }
  return;
}
