// 功能：功能未能确认；可见对 printk、device_del 的调用。
// 名称：sp_udc_stop
// 地址：0xc05d37f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_udc_stop(undefined4 param_1,int param_2)

{
  int iVar1;
  code *pcVar2;

  iVar1 = _DAT_c084a710;
  printk(&DAT_c0776154);
  if (iVar1 == 0) {
    return 0xffffffed;
  }
  if (((param_2 == 0) || (*(int *)(iVar1 + 0x568) != param_2)) ||
     (pcVar2 = *(code **)(param_2 + 0xc), pcVar2 == (code *)0x0)) {
    return 0xffffffea;
  }
  if (*(code **)(param_2 + 0x14) != (code *)0x0) {
    (**(code **)(param_2 + 0x14))(iVar1 + 0x3e0);
    pcVar2 = *(code **)(param_2 + 0xc);
  }
  (*pcVar2)(iVar1 + 0x3e0);
  device_del(iVar1 + 0x418);
  *(undefined4 *)(iVar1 + 0x568) = 0;
  return 0;
}
