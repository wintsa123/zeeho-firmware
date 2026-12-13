// 功能：禁用 percpu_irq。
// 名称：disable_percpu_irq
// 地址：0xc043f5d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void disable_percpu_irq(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_c;

  iVar1 = __irq_get_desc_lock(param_1,&uStack_c,0,3);
  if (iVar1 != 0) {
    irq_percpu_disable(iVar1,0);
    __irq_put_desc_unlock(iVar1,uStack_c,0);
  }
  return;
}
