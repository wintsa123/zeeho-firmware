// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_dig_up_bound_lmt_en
// 地址：0xd83d0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_up_bound_lmt_en(int param_1)

{
  if ((**(char **)(param_1 + 0x1154) == '\x01') && (*(char *)(param_1 + 0x118c) != '\0')) {
    if (*(uint *)(param_1 + 0x1208) < 2) {
      if (*(short *)(param_1 + 0x1686) == 0) {
        *(undefined1 *)(param_1 + 0x168a) = 0;
      }
      else {
        *(short *)(param_1 + 0x1686) = *(short *)(param_1 + 0x1686) + -1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x168a) = 1;
      *(undefined2 *)(param_1 + 0x1686) = *(undefined2 *)(param_1 + 0x1688);
      if ((*(uint *)(param_1 + 0x28) & 0x2000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] TP >1, Start limit IGI upper bound\n",&_LC0,&_LC0);
    }
    if (((*(uint *)(param_1 + 0x28) & 0x2000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] IGI_lmt_cnt = %d\n",&_LC0,&_LC0,*(undefined2 *)(param_1 + 0x1686));
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x1686) = 0;
    *(undefined1 *)(param_1 + 0x168a) = 0;
  }
  return;
}
