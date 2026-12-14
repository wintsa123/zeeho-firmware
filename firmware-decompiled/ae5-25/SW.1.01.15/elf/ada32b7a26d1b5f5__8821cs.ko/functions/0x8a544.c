// 功能：实现 proc_get_turboedca_ctrl：查询、读取或获取所需数据；调用 printk、rtw_hal_get_hwreg、seq_printf，使用字符串 "%s%sRTW: Turbo-EDCA : %s "，并访问全局量 LAB_0008a5a4，根据条件分支处理。
// 名称：proc_get_turboedca_ctrl
// 地址：0x8a544
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_turboedca_ctrl(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14 [2];

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  iVar2 = *(int *)(iVar3 + 0x4558);
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = *(char *)(iVar2 + 0x368);
  if (cVar1 == '\0') {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: Turbo-EDCA : %s\n",&_LC1,&_LC1,"Enable");
      }
LAB_0008a5a4:
      rtw_hal_get_hwreg(iVar3,0x1c,local_14);
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk(&_LC163,local_14[0]);
      return 0;
    }
    seq_printf(param_1,"Turbo-EDCA : %s\n","Enable");
  }
  else {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: Turbo-EDCA : %s, mode=%d, edca_param_mode=0x%x\n",&_LC1,&_LC1,"Disable",
               cVar1,*(undefined4 *)(iVar2 + 0x36c));
      }
      goto LAB_0008a5a4;
    }
    seq_printf(param_1,"Turbo-EDCA : %s, mode=%d, edca_param_mode=0x%x\n","Disable",cVar1,
               *(undefined4 *)(iVar2 + 0x36c));
  }
  rtw_hal_get_hwreg(iVar3,0x1c,local_14);
  seq_printf(param_1,"PARAM_BE:0x%x\n",local_14[0]);
  return 0;
}
