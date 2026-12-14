// 功能：实现 config_phydm_write_txagc_ref_8733b：设置、写入或发送数据；调用 printk、path、odm_set_bb_reg、d，使用字符串 "%s%sRTW: [PHYDM] Unsupported path (%d) "，并访问全局量 LAB_000fe12c，根据条件分支处理。
// 名称：config_phydm_write_txagc_ref_8733b
// 地址：0xfe0cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char config_phydm_write_txagc_ref_8733b(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;

  if (**(char **)(param_1 + 0x1170) == '\x01') {
    if (2 < *(byte *)(param_1 + 0x333f)) {
      return '\0';
    }
  }
  else if ((byte)(*(char *)(param_1 + 0x3318) - 4U) < 4) {
    return '\0';
  }
  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    if (*(char *)(param_1 + 0x11ac) != '\0') {
      return *(char *)(param_1 + 0x11ac);
    }
    if (1 < param_3) {
      return '\0';
    }
  }
  else if (rtw_drv_log_level < 4) {
    if (*(char *)(param_1 + 0x11ac) != '\0') {
      return *(char *)(param_1 + 0x11ac);
    }
    if (1 < param_3) {
LAB_000fe12c:
      if (rtw_drv_log_level < 4) {
        return '\0';
      }
      printk("%s%sRTW: [PHYDM] Unsupported path (%d)\n",&_LC5,&_LC5,param_3);
      return '\0';
    }
  }
  else {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC5,&_LC5,"config_phydm_write_txagc_ref_8733b");
    cVar1 = *(char *)(param_1 + 0x11ac);
    if (cVar1 != '\0') {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return cVar1;
      }
      if (rtw_drv_log_level < 4) {
        return cVar1;
      }
      printk("%s%sRTW: [PHYDM] Disable PHY API for debug\n",&_LC5,&_LC5);
      return cVar1;
    }
    if (1 < param_3) {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return '\0';
      }
      goto LAB_000fe12c;
    }
  }
  if (param_4 == 0xb) {
    if (param_3 == 0) {
      odm_set_bb_reg(param_1,0x4308,0x7f,param_2);
    }
    else {
      odm_set_bb_reg(param_1,0x4308,0x7f0000,param_2);
    }
    if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] path-%d rate type %d (0x%x) = 0x%x\n",&_LC5,&_LC5,param_3,0xb,0x4308,
             param_2);
    }
  }
  else {
    if (param_3 == 0) {
      odm_set_bb_reg(param_1,0x4308,0x7f00,param_2);
    }
    else {
      odm_set_bb_reg(param_1,0x4308,0x7f000000,param_2);
    }
    if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] path-%d rate type %d (0x%x) = 0x%x\n",&_LC5,&_LC5,param_3,param_4,
             0x4308,param_2);
    }
  }
  return '\x01';
}
