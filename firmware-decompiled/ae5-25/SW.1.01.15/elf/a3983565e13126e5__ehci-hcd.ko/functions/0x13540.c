// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ehci_poll_PSS、FUN_00013478，读写参数对象字段。
// 名称：FUN_00013540
// 地址：0x13540
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00013540(int param_1)

{
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffdff;
  ehci_poll_PSS();
  FUN_00013478(param_1);
  return;
}
