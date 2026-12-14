// 功能：持锁把父 IRQ 号写入 irq_desc 的 parent_irq 字段，供级联唤醒传播使用
// 名称：irq_set_parent
// 地址：0xc043efb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_set_parent(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c;

  iVar1 = __irq_get_desc_lock(param_1,&uStack_c,0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    *(undefined4 *)(iVar1 + 0x80) = param_2;
    __irq_put_desc_unlock(iVar1,uStack_c,0);
    uVar2 = 0;
  }
  return uVar2;
}
