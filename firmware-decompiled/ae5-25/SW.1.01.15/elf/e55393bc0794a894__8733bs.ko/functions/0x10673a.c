// 功能：实现 _halrf_tssi_set_tmeter_tbl_zero_8733b：设置、写入或发送数据；调用 memset、printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s "，根据条件分支处理，包含循环遍历。
// 名称：_halrf_tssi_set_tmeter_tbl_zero_8733b
// 地址：0x10673a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_tssi_set_tmeter_tbl_zero_8733b(int param_1)

{
  byte *pbVar1;
  byte local_58 [64];

  pbVar1 = local_58;
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  memset(local_58 + 4,0,0x3c);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,
           "_halrf_tssi_set_tmeter_tbl_zero_8733b");
  }
  odm_set_bb_reg(param_1,0x4380,7,3);
  odm_set_bb_reg(param_1,0x4380,0xffff0,0);
  odm_set_bb_reg(param_1,0x4380,0xfff00000);
  do {
    odm_set_bb_reg(param_1,pbVar1 + (0x4200 - (int)local_58),0xffffffff,
                   (uint)*pbVar1 | (int)(char)pbVar1[3] << 0x18 | (uint)pbVar1[1] << 8 |
                   (uint)pbVar1[2] << 0x10);
    pbVar1 = pbVar1 + 4;
  } while (pbVar1 != local_58 + 0x40);
  return;
}
