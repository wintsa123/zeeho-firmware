// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：proc_get_ldpc_cap
// 地址：0x1f29c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_ldpc_cap(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (iVar1 != -0x2ab0) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: 0x%02x\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0x2ed0),param_4);
      }
    }
    else {
      seq_printf(param_1,"0x%02x\n",*(undefined1 *)(iVar1 + 0x2ed0));
    }
  }
  return 0;
}
