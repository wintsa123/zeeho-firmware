// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_dig_up_bound_lmt_en
// 地址：0xdaaac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_up_bound_lmt_en(int param_1)

{
  if ((**(char **)(param_1 + 0x104) == '\x01') && (*(char *)(param_1 + 0x13c) != '\0')) {
    if (*(uint *)(param_1 + 0x1b8) < 2) {
      if (*(short *)(param_1 + 0x45e) == 0) {
        *(undefined1 *)(param_1 + 0x462) = 0;
      }
      else {
        *(short *)(param_1 + 0x45e) = *(short *)(param_1 + 0x45e) + -1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x462) = 1;
      *(undefined2 *)(param_1 + 0x45e) = *(undefined2 *)(param_1 + 0x460);
      if ((*(uint *)(param_1 + 0x28) & 0x2000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] TP >1, Start limit IGI upper bound\n",&_LC0,&_LC0);
    }
    if (((*(uint *)(param_1 + 0x28) & 0x2000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] IGI_lmt_cnt = %d\n",&_LC0,&_LC0,*(undefined2 *)(param_1 + 0x45e));
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x45e) = 0;
    *(undefined1 *)(param_1 + 0x462) = 0;
  }
  return;
}
