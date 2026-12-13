// 功能：功能未能确认；可见对 printk 的调用。
// 名称：halrf_supportability_init_mp
// 地址：0xefbdc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_supportability_init_mp(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0x1000000) {
    *(undefined4 *)(param_1 + 0x2784) = 0x5f;
  }
  else if (iVar1 != 0x2000000) {
    if (iVar1 != 0x4000) {
      param_3 = param_1 + 0x2780;
      param_2 = 6;
    }
    if (iVar1 != 0x4000) {
      *(undefined4 *)(param_3 + 4) = param_2;
    }
  }
  if ((*(int *)(param_1 + 0x27c8) < 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] IC = ((0x%x)), RF_Supportability Init MP = ((0x%x))\n",&_LC38,&_LC38,iVar1
           ,*(undefined4 *)(param_1 + 0x2784));
    return;
  }
  return;
}
