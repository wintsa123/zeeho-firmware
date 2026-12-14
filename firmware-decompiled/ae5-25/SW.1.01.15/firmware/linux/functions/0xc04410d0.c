// 功能：沿 irq_data 父链查找实现 irq_compose_msi_msg 的芯片，并构造 MSI 消息写入 msi_msg
// 名称：irq_chip_compose_msi_msg
// 地址：0xc04410d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_chip_compose_msi_msg(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffffda;
  }
  iVar1 = 0;
  do {
    if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(*(int *)(param_1 + 0x10) + 0x68) != 0)) {
      iVar1 = param_1;
    }
    param_1 = *(int *)(param_1 + 0x18);
  } while (param_1 != 0);
  if (iVar1 == 0) {
    return 0xffffffda;
  }
  (**(code **)(*(int *)(iVar1 + 0x10) + 0x68))();
  return 0;
}
