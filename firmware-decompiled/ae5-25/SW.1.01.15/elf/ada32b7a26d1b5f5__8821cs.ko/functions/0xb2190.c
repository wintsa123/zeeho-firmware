// 功能：功能未能确认；可见对 _rtw_write8、printk 的调用。
// 名称：hw_set_ta
// 地址：0xb2190
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hw_set_ta(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_001219f0 + param_2 * 0x2c);
  puVar1 = param_3;
  do {
    puVar2 = puVar1 + 1;
    _rtw_write8(param_1,puVar1 + (iVar3 - (int)param_3),*puVar1);
    puVar1 = puVar2;
  } while (puVar2 != param_3 + 6);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) hw port -%d TA: %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC0,&_LC0,"hw_set_ta"
           ,*(undefined4 *)(param_1 + 0x46a4),param_2,*param_3,param_3[1],param_3[2],param_3[3],
           param_3[4],param_3[5]);
  }
  return;
}
