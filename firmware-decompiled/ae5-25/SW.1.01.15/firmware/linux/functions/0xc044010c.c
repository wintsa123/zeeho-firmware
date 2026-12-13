// 功能：启用 percpu_irq。
// 名称：enable_percpu_irq
// 地址：0xc044010c
// 组件：Linux
// 反编译器：Ghidra 12.2

void enable_percpu_irq(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_14;

  iVar1 = __irq_get_desc_lock(param_1,&uStack_14,0,3);
  if (iVar1 != 0) {
    if ((((param_2 & 0xf) == 0) && ((**(uint **)(iVar1 + 0x1c) & 0xf) == 0)) ||
       (iVar2 = __irq_set_trigger(iVar1), iVar2 == 0)) {
      irq_percpu_enable(iVar1,0);
    }
    else {
      warn_slowpath_fmt("kernel/irq/manage.c",0x709,"failed to set type for IRQ%d\n",param_1);
    }
    __irq_put_desc_unlock(iVar1,uStack_14,0);
  }
  return;
}
