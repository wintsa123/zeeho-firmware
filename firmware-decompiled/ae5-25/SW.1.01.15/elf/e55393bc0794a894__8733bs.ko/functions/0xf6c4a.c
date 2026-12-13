// 功能：功能未能确认；可见对 odm_efuse_one_byte_read、printk 的调用。
// 名称：phydm_get_power_trim_offset_8710b
// 地址：0xf6c4a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_power_trim_offset_8710b(int param_1)

{
  byte local_11 [5];

  local_11[0] = 0xff;
  odm_efuse_one_byte_read(param_1,0xee,local_11,0);
  if (local_11[0] != 0xff) {
    odm_efuse_one_byte_read(param_1,0xee,local_11,0);
    *(byte *)(param_1 + 0x6223) = local_11[0] & 0xf;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 5;
  }
  if (((((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [kfree] 8710b power trim flag:0x%02x\n",&_LC1,&_LC1,
              *(undefined1 *)(param_1 + 0x6220)), (*(byte *)(param_1 + 0x6220) & 1) != 0)) &&
     (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0 && (3 < rtw_drv_log_level)))) {
    printk("%s%sRTW: [RF] [kfree] 8710b power_trim_data->bb_gain[0][0]=0x%X\n",&_LC1,&_LC1,
           (int)*(char *)(param_1 + 0x6223));
  }
  return;
}
