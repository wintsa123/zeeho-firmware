// 功能：持锁设置 IRQ 的触发方式（电平/边沿及极性），内部调用 __irq_set_trigger 完成硬件配置
// 名称：irq_set_irq_type
// 地址：0xc0440744
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_set_irq_type(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];

  iVar1 = __irq_get_desc_lock(param_1,auStack_14,1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = __irq_set_trigger(iVar1,param_2);
    __irq_put_desc_unlock(iVar1,auStack_14[0],1);
  }
  return uVar2;
}
