// 功能：实现 ohci_bus_suspend：处理相关业务逻辑；调用 disableIRQinterrupts、enableIRQinterrupts、FUN_000126a8、del_timer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ohci_bus_suspend
// 地址：0x12804
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int ohci_bus_suspend(int param_1)

{
  int iVar1;

  disableIRQinterrupts();
  if ((~*(uint *)(param_1 + 0xa8) & 1) != 0) {
    enableIRQinterrupts();
    return -0x6c;
  }
  iVar1 = FUN_000126a8(param_1 + 0x188);
  enableIRQinterrupts();
  if (iVar1 == 0) {
    del_timer(param_1 + 0x3f0);
    *(undefined4 *)(param_1 + 0x3e0) = 0xffffff00;
  }
  return iVar1;
}
