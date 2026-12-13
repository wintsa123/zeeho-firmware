// 功能：功能未能确认；可见对 printk、rtw_adapter_proc_replace 的调用。
// 名称：rtw_ndev_notifier_call
// 地址：0x68368
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ndev_notifier_call(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 == (int *)0x0) {
    return 0;
  }
  iVar2 = *param_3;
  if ((iVar2 != 0) && (iVar1 = FUN_0006831e(iVar2), iVar1 != 0)) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) state:%lu\n",&_LC0,&_LC0,"rtw_ndev_notifier_call",iVar2,param_2);
    }
    if (param_2 == 10) {
      rtw_adapter_proc_replace(iVar2);
    }
  }
  return 0;
}
