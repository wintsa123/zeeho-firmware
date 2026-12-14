// 功能：实现 ehci_work：处理相关业务逻辑；调用 FUN_00015270，根据条件分支处理，读写参数对象字段。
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
