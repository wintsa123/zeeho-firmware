// 功能：功能未能确认；中断管理的设置路径（irq_set_irq_type），调用 __irq_get_desc_lock、__irq_set_trigger、__irq_put_desc_unlock。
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
