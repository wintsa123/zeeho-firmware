// 功能：功能未能确认；可见对 printk 的调用。
// 名称：c2h_mac_hidden_rpt_2_hdl
// 地址：0x938f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 c2h_mac_hidden_rpt_2_hdl(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;

  if (param_3 < 5) {
    if (rtw_drv_log_level < 3) {
      return 0;
    }
    printk("%s%sRTW: WARN %s len(%u) < %d\n",&_LC2,&_LC2,"c2h_mac_hidden_rpt_2_hdl",param_3,5);
    return 0;
  }
  piVar2 = *(int **)(param_1 + 0x44f0);
  if (*piVar2 != 0x15) {
    return 1;
  }
  bVar1 = *(byte *)(param_2 + 4) & 1;
  if ((*(byte *)(param_2 + 4) & 2) == 0) {
    *(byte *)((int)piVar2 + 0x123e5) = *(byte *)((int)piVar2 + 0x123e5) & 0xf;
    *(byte *)((int)piVar2 + 0x123eb) = *(byte *)((int)piVar2 + 0x123eb) & 0xfd;
  }
  *(byte *)((int)piVar2 + 0x4a5) = bVar1;
  *(byte *)(piVar2 + 0x126) = bVar1;
  return 1;
}
