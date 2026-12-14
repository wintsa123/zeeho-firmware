// 功能：释放 per-CPU IRQ：检查调用上下文与是否已释放，校验各 CPU 已禁用，停止线程并注销 handler/模块引用
// 名称：__free_percpu_irq
// 地址：0xc043f2d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int __free_percpu_irq(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint auStack_20 [2];

  iVar1 = irq_to_desc();
  if ((*(uint *)(((uint)auStack_20 & 0xffffe000) + 4) & 0x1fff00) != 0) {
    warn_slowpath_fmt("kernel/irq/manage.c",0x744,"Trying to free IRQ %d from IRQ context!\n",
                      param_1);
  }
  if (iVar1 == 0) {
    return 0;
  }
  disableIRQinterrupts();
  iVar2 = *(int *)(iVar1 + 0x38);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 8) != param_2)) {
    warn_slowpath_fmt("kernel/irq/manage.c",0x74d,"Trying to free already-free IRQ %d\n",param_1);
  }
  else {
    auStack_20[0] = ~**(uint **)(iVar1 + 100) & 1;
    if (auStack_20[0] != 0) {
      *(undefined4 *)(iVar1 + 0x38) = 0;
      unregister_handler_proc(param_1,iVar2);
      irq_chip_pm_put(iVar1 + 0x10);
      module_put(*(undefined4 *)(iVar1 + 0x84));
      return iVar2;
    }
    warn_slowpath_fmt("kernel/irq/manage.c",0x752,"percpu IRQ %d still enabled on CPU%d!\n",param_1)
    ;
  }
  return 0;
}
