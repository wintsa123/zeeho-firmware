// 功能：启动 IRQ：先激活 irq_domain，再调用芯片 irq_startup 或 irq_enable，并检查是否需要重发挂起中断
// 名称：irq_startup
// 地址：0xc0440c24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_startup(int param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;

  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) & 0xfffeffff;
  *(undefined4 *)(param_1 + 0x44) = 0;
  irq_domain_activate_irq(param_1 + 0x10);
  pcVar2 = *(code **)(*(int *)(param_1 + 0x20) + 8);
  if (pcVar2 == (code *)0x0) {
    irq_enable(param_1);
    uVar1 = 0;
  }
  else {
    uVar1 = (*pcVar2)(param_1 + 0x10);
    **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) & 0xfffdffff;
  }
  if (param_2 == 0) {
    return uVar1;
  }
  check_irq_resend(param_1);
  return uVar1;
}
