// 功能：功能未能确认；函数体调用了 FUN_00012a94。
// 名称：ehci_adjust_port_wakeup_flags
// 地址：0x12ba8
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_adjust_port_wakeup_flags(int param_1,undefined4 param_2,int param_3)

{
  if ((~*(byte *)(*(int *)(param_1 + -0x154) + 0x280) & 1) == 0 && param_3 == 0) {
    FUN_00012a94();
    return;
  }
  return;
}
