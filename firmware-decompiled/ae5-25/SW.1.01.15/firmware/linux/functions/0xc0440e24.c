// 功能：功能未能确认；中断管理的启用路径（irq_percpu_enable），调用 _set_bit。
// 名称：irq_percpu_enable
// 地址：0xc0440e24
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_percpu_enable(int param_1,undefined4 param_2)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x10);
  if (pcVar1 == (code *)0x0) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x24);
  }
  (*pcVar1)(param_1 + 0x10);
  _set_bit(param_2,*(undefined4 *)(param_1 + 100));
  return;
}
