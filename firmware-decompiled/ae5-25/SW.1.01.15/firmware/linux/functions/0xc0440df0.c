// 功能：功能未能确认；可见函数指针操作。
// 名称：irq_disable
// 地址：0xc0440df0
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_disable(int param_1)

{
  code *pcVar1;

  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | 0x10000;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x14);
  if (pcVar1 == (code *)0x0) {
    if (-1 < *(int *)(param_1 + 0x3c) << 0xc) {
      return;
    }
    pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x1c);
    if (pcVar1 == (code *)0x0) {
      return;
    }
  }
  (*pcVar1)(param_1 + 0x10);
  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | 0x20000;
  return;
}
