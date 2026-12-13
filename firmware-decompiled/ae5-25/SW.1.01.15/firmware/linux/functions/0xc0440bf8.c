// 功能：功能未能确认；可见函数指针操作。
// 名称：irq_enable
// 地址：0xc0440bf8
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_enable(int param_1)

{
  code *pcVar1;

  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) & 0xfffeffff;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x10);
  if (pcVar1 == (code *)0x0) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x24);
  }
  (*pcVar1)(param_1 + 0x10);
  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) & 0xfffdffff;
  return;
}
