// 功能：把 GIC 硬件中断映射到 Linux IRQ：hwirq<0x20 的 SGI/PPI 先 irq_set_percpu_devid 再 irq_domain_set_info 绑定 percpu handler 与 chip 数据，并用 irq_modify_status 设置状态 0x1000；hwirq>=0x20 调用 irq_domain_set_info 绑定常规流处理并清除状态 0x400，返回 0。
// 名称：gic_irq_domain_map
// 地址：0xc0545458
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_irq_domain_map(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x10);
  if (param_3 < 0x20) {
    irq_set_percpu_devid(param_2);
    irq_domain_set_info(param_1,param_2,param_3,uVar1,*(undefined4 *)(param_1 + 0x10),0xc0440f0d,0,0
                       );
    irq_modify_status(param_2,0,0x1000);
    return 0;
  }
  irq_domain_set_info();
  irq_modify_status(param_2,0x400,0);
  return 0;
}
