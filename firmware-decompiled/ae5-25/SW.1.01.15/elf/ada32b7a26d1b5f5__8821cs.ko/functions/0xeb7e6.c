// 功能：功能未能确认；可见对 printk 的调用。
// 名称：halrf_supportability_init
// 地址：0xeb7e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_supportability_init(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x50);
  if ((iVar1 != 0x4000) && (iVar1 != 0x2000000)) {
    *(undefined4 *)(param_1 + 0x6d4) = 7;
  }
  if ((*(int *)(param_1 + 0x718) < 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] IC = ((0x%x)), RF_Supportability Init = ((0x%x))\n",&_LC10,&_LC10,iVar1,
           *(undefined4 *)(param_1 + 0x6d4));
    return;
  }
  return;
}
