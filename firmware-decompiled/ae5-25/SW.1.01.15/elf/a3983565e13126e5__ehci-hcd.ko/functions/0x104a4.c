// 功能：将调用转交给 FUN_00010444。
// 名称：ehci_relinquish_port
// 地址：0x104a4
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_relinquish_port(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00010444(param_1 + 0x188,param_2 + -1,0x2000,param_4,param_4);
  return;
}
