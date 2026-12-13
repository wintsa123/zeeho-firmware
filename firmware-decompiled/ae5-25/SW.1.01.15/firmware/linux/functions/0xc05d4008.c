// 功能：功能未能确认；可见对 warn_slowpath_null、kfree 的调用。
// 名称：sp_udc_free_request
// 地址：0xc05d4008
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d4062) */

void sp_udc_free_request(int param_1,int param_2)

{
  int *piVar1;

  if ((param_2 == 0 || param_1 == 0x18) ||
     ((*(int *)(param_1 + -4) == 0 && (*(undefined **)(param_1 + 4) != &DAT_c06f2048)))) {
    return;
  }
  piVar1 = (int *)(param_2 + -8);
  if (piVar1 != (int *)*piVar1) {
    warn_slowpath_null("drivers/usb/gadget/udc/sunplus_udc.c",0x367);
  }
  kfree(piVar1);
  return;
}
