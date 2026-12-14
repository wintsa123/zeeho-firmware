// 功能：实现 phydm_fahm_racing_ctrl：处理相关业务逻辑；调用 printk、phydm_ccx_hw_restart，使用字符串 "%s%sRTW: [PHYDM] fahm_ongoing=%d, lv:(%d)->(%…"，并访问全局量 LAB_000e4e68，根据条件分支处理。
// 名称：phydm_fahm_racing_ctrl
// 地址：0xe4e12
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_fahm_racing_ctrl(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] fahm_ongoing=%d, lv:(%d)->(%d)\n",&_LC3,&_LC3,
           *(undefined1 *)(param_1 + 0x6190),*(undefined1 *)(param_1 + 0x61c0),param_2);
  }
  if (*(char *)(param_1 + 0x6190) != '\0') {
    if (param_2 <= *(byte *)(param_1 + 0x61c0)) {
      uVar1 = 0;
      goto LAB_000e4e68;
    }
    phydm_ccx_hw_restart(param_1);
    *(undefined1 *)(param_1 + 0x6190) = 0;
  }
  *(char *)(param_1 + 0x61c0) = (char)param_2;
  uVar1 = 1;
LAB_000e4e68:
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] fahm racing success=%d\n",&_LC3,&_LC3,uVar1);
  }
  return uVar1;
}
