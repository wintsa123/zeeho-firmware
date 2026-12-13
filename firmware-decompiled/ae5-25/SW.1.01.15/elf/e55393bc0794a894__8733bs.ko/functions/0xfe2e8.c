// 功能：功能未能确认；可见对 printk、odm_set_bb_reg 的调用。
// 名称：config_phydm_write_txagc_diff_8733b
// 地址：0xfe2e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char config_phydm_write_txagc_diff_8733b
               (int param_1,uint param_2,uint param_3,uint param_4,char param_5,byte param_6)

{
  char cVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (uint)param_6;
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
    if (0x13 < uVar3) {
      return '\0';
    }
  }
  else if (rtw_drv_log_level < 4) {
    if (*(char *)(param_1 + 0x11ac) != '\0') {
      return *(char *)(param_1 + 0x11ac);
    }
    if (0x13 < uVar3) {
LAB_000fe34a:
      if (rtw_drv_log_level < 4) {
        return '\0';
      }
      printk("%s%sRTW: [PHYDM] Unsupported rate\n",&_LC5,&_LC5);
      return '\0';
    }
  }
  else {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC5,&_LC5,"config_phydm_write_txagc_diff_8733b");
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
    if (0x13 < uVar3) {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return '\0';
      }
      goto LAB_000fe34a;
    }
  }
  uVar2 = param_2 & 0x7f | (param_4 & 0x7f) << 0x10 | ((int)param_5 & 0x7fU) << 0x18 |
          (param_3 & 0x7f) << 8;
  odm_set_bb_reg(param_1,(uVar3 & 0xfc) + 0x3a00,0xffffffff,uVar2);
  if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] rate index 0x%x (0x%x) = 0x%x\n",&_LC5,&_LC5,uVar3,uVar3 + 0x3a00,uVar2
          );
  }
  return '\x01';
}
