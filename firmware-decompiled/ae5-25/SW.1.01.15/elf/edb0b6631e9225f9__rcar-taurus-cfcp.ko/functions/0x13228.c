// 功能：功能未能确认；可见对 printk、cfcp_key_value_report 的调用。
// 名称：key_handle
// 地址：0x13228
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

bool key_handle(undefined4 *param_1,uint param_2)

{
  int iVar1;

  printk(&_LC0,"key_handle",0x33,param_2);
  for (iVar1 = 0; iVar1 < (int)param_2; iVar1 = iVar1 + 1) {
    printk(&_LC1,"key_handle",0x36,iVar1,*(undefined1 *)((int)param_1 + iVar1));
  }
  printk(&_LC2,"key_handle",0x38);
  if (7 < param_2) {
    cfcp_key_value_report(*param_1,param_1[1]);
  }
  else {
    printk(&_LC3,"key_handle",0x3e,param_2,8);
  }
  return 7 < param_2;
}
