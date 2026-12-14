// 功能：实现 config_phydm_write_txagc_8821c：设置、写入或发送数据；调用 odm_set_bb_reg、printk、x、path，使用字符串 "%s%sRTW: [PHYDM] [%s]: path-%d rate index 0x%…"，根据条件分支处理，读写参数对象字段。
// 名称：config_phydm_write_txagc_8821c
// 地址：0xf8b14
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char config_phydm_write_txagc_8821c(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  char cVar1;
  bool bVar2;

  cVar1 = *(char *)(param_1 + 0x15c);
  if (cVar1 == '\0') {
    bVar2 = param_4 == 0x53;
    if (param_4 < 0x54) {
      bVar2 = param_3 == 0;
    }
    if (bVar2) {
      odm_set_bb_reg(param_1,(param_4 & 0xfc) + 0x1d00,0xffffffff,param_2);
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        cVar1 = '\x01';
      }
      else if (rtw_drv_log_level < 4) {
        cVar1 = '\x01';
      }
      else {
        printk("%s%sRTW: [PHYDM] [%s]: path-%d rate index 0x%x (0x%x) = 0x%x\n",&_LC8,&_LC8,
               "config_phydm_write_txagc_8821c",0,param_4,param_4 + 0x1d00,param_2);
        cVar1 = '\x01';
      }
    }
    else if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [%s]: unsupported path (%d)\n",&_LC8,&_LC8,
             "config_phydm_write_txagc_8821c",param_3);
    }
  }
  else if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]: disable PHY API for debug!!\n",&_LC8,&_LC8,
           "config_phydm_write_txagc_8821c");
  }
  return cVar1;
}
