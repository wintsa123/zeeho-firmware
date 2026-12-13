// 功能：功能未能确认；可见对 dev_printk、config_ep_by_speed 的调用。
// 名称：acc_function_set_alt
// 地址：0xc05e0244
// 组件：Linux
// 反编译器：Ghidra 12.2

int acc_function_set_alt(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_1 + 0x18) + 0x1c);
  dev_printk(&DAT_c0753818,*piVar2 + 0x38,"acc_function_set_alt intf: %d alt: %d\n",param_2,param_3)
  ;
  iVar1 = config_ep_by_speed(*piVar2,param_1,*(undefined4 *)(param_1 + 0x70));
  if (((iVar1 == 0) && (iVar1 = usb_ep_enable(*(undefined4 *)(param_1 + 0x70)), iVar1 == 0)) &&
     (iVar1 = config_ep_by_speed(*piVar2,param_1,*(undefined4 *)(param_1 + 0x74)), iVar1 == 0)) {
    iVar1 = usb_ep_enable(*(undefined4 *)(param_1 + 0x74));
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 1;
      __wake_up(param_1 + 0x694,3,1,0);
    }
    else {
      usb_ep_disable(*(undefined4 *)(param_1 + 0x70));
    }
  }
  return iVar1;
}
