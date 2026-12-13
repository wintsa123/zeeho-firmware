// 功能：功能未能确认；中断管理的关闭路径（irq_shutdown），调用 irq_domain_deactivate_irq。
// 名称：irq_shutdown
// 地址：0xc0440bb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_shutdown(int param_1)

{
  int iVar1;
  code *pcVar2;

  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | 0x10000;
  iVar1 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x44) = 1;
  if (*(code **)(iVar1 + 0xc) == (code *)0x0) {
    pcVar2 = *(code **)(iVar1 + 0x14);
    if (pcVar2 == (code *)0x0) {
      pcVar2 = *(code **)(iVar1 + 0x1c);
    }
    (*pcVar2)(param_1 + 0x10);
  }
  else {
    (**(code **)(iVar1 + 0xc))(param_1 + 0x10);
  }
  irq_domain_deactivate_irq(param_1 + 0x10);
  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | 0x20000;
  return;
}
