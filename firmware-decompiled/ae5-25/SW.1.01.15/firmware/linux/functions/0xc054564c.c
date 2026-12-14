// 功能：配置 GIC 中断触发类型：关本地 IRQ 后读取 GICD_ICFGR(+0xc00) 对应 2 位字段，类型高 2 位非零时清两位、低 2 位为 0 直接返回 0、否则置两位并写回；回读不生效时对 hwirq<0x20 仅 printk、否则 warn_slowpath_null 并返回 -EINVAL；最后调用同步回调。
// 名称：gic_configure_irq
// 地址：0xc054564c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_configure_irq(uint param_1,uint param_2,int param_3,code *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar3 = 2 << ((param_1 & 0xf) << 1);
  disableIRQinterrupts();
  puVar1 = (uint *)(param_3 + (param_1 >> 4) * 4 + 0xc00);
  uVar2 = *puVar1;
  if ((param_2 & 0xc) == 0) {
    if ((param_2 & 3) == 0) {
      return 0;
    }
    uVar3 = uVar3 | uVar2;
  }
  else {
    uVar3 = uVar2 & ~uVar3;
  }
  if (uVar3 == uVar2) {
    return 0;
  }
  *puVar1 = uVar3;
  if (uVar3 == *puVar1) {
    uVar4 = 0;
  }
  else if (param_1 < 0x20) {
    uVar4 = 0;
    printk(&DAT_c0762530,param_1 - 0x10);
  }
  else {
    uVar4 = 0xffffffea;
    warn_slowpath_null("drivers/irqchip/irq-gic-common.c",0x56);
  }
  if (param_4 != (code *)0x0) {
    (*param_4)();
  }
  return uVar4;
}
