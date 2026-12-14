// 功能：实现 phydm_nhm_racing_ctrl：处理相关业务逻辑；调用 printk、phydm_ccx_hw_restart，使用字符串 "%s%sRTW: [PHYDM] nhm_ongoing=%d, lv:(%d)->(%d…"，并访问全局量 LAB_000e2376，根据条件分支处理。
// 名称：phydm_nhm_racing_ctrl
// 地址：0xe231c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_nhm_racing_ctrl(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] nhm_ongoing=%d, lv:(%d)->(%d)\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x3f45),*(undefined1 *)(param_1 + 0x3f44),param_2);
  }
  if (*(char *)(param_1 + 0x3f45) != '\0') {
    if (param_2 <= *(byte *)(param_1 + 0x3f44)) {
      uVar1 = 0;
      goto LAB_000e2376;
    }
    phydm_ccx_hw_restart(param_1);
    *(undefined1 *)(param_1 + 0x3f45) = 0;
  }
  *(char *)(param_1 + 0x3f44) = (char)param_2;
  uVar1 = 1;
LAB_000e2376:
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] nhm racing success=%d\n",&_LC1,&_LC1,uVar1);
  }
  return uVar1;
}
