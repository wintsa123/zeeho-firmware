// 功能：功能未能确认；可见对 printk 的调用。
// 名称：SetHalDefVar
// 地址：0x96120
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 SetHalDefVar(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  if (param_2 == 0x18) {
    *(undefined1 *)(iVar1 + 0x8b) = *param_3;
    return 1;
  }
  if (param_2 == 0x1d) {
    *(undefined1 *)(iVar1 + 0x3e68) = *param_3;
    return 1;
  }
  if (param_2 == 8) {
    *(undefined1 *)(iVar1 + 0x8a) = *param_3;
    return 1;
  }
  if (rtw_drv_log_level == 0) {
    return 0;
  }
  printk("%s%sRTW: %s: [WARNING] HAL_DEF_VARIABLE(%d) not defined!\n",&_LC2,&_LC2,"SetHalDefVar",
         param_2);
  return 0;
}
