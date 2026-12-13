// 功能：功能未能确认；函数体调用了 FUN_00015270。
// 名称：ehci_work
// 地址：0x1585c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_work(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1f) < 0) {
    *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) | 2;
  }
  else {
    FUN_00015270();
  }
  return;
}
