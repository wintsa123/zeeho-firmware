// 功能：功能未能确认；可见对 dev_err、ohci_stop 的调用。
// 名称：ohci_platform_start
// 地址：0x14198
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int ohci_platform_start(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00013120(param_1 + 0x62);
  if (iVar1 < 0) {
    dev_err(*param_1,"can\'t start\n");
    ohci_stop(param_1);
    return iVar1;
  }
  return iVar1;
}
