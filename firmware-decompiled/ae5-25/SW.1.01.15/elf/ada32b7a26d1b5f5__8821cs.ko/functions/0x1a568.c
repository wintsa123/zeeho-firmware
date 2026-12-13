// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：proc_get_mlmext_state
// 地址：0x1a568
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_mlmext_state(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: pmlmeinfo->state=0x%x\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0xa5c));
    }
  }
  else {
    seq_printf(param_1,"pmlmeinfo->state=0x%x\n",*(undefined4 *)(iVar1 + 0xa5c));
  }
  return 0;
}
