// 功能：功能未能确认；可见对 dev_printk、usb_ep_set_halt 的调用。
// 名称：ncm_ep0out_complete
// 地址：0xc05dc200
// 组件：Linux
// 反编译器：Ghidra 12.2

void ncm_ep0out_complete(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;

  iVar2 = param_2[8];
  piVar1 = *(int **)(*(int *)(iVar2 + 0x18) + 0x1c);
  param_2[8] = 0;
  if ((param_2[0xb] != 0) || (param_2[0xc] != param_2[1])) {
    dev_printk(&DAT_c0753818,*piVar1 + 0x38,"Bad control-OUT transfer\n");
    usb_ep_set_halt(param_1);
    return;
  }
  uVar3 = *(uint *)*param_2;
  if ((uVar3 < 0x800) || (0x1000 < uVar3)) {
    dev_printk(&DAT_c0753818,*piVar1 + 0x38,"Got wrong INPUT SIZE (%d) from host\n");
    usb_ep_set_halt(param_1);
    return;
  }
  *(uint *)(iVar2 + 0x88) = uVar3;
  dev_printk(&DAT_c0753818,*piVar1 + 0x38,"Set NTB INPUT SIZE %d\n");
  return;
}
