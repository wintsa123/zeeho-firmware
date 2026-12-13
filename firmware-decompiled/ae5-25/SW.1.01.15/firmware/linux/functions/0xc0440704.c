// 功能：功能未能确认；中断管理的设置路径（irq_set_chip），调用 __irq_get_desc_lock、__irq_put_desc_unlock、irq_mark_irq。
// 名称：irq_set_chip
// 地址：0xc0440704
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_set_chip(undefined4 param_1,undefined *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];

  iVar1 = __irq_get_desc_lock(param_1,auStack_14,0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    if (param_2 == (undefined *)0x0) {
      param_2 = &DAT_c0815360;
    }
    *(undefined **)(iVar1 + 0x20) = param_2;
    __irq_put_desc_unlock(iVar1,auStack_14[0],0);
    irq_mark_irq(param_1);
    uVar2 = 0;
  }
  return uVar2;
}
