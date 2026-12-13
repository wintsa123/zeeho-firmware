// 功能：功能未能确认；中断管理的设置路径（irq_set_irq_wake），调用 __irq_get_desc_lock、warn_slowpath_fmt、set_irq_wake_real。
// 名称：irq_set_irq_wake
// 地址：0xc043f110
// 组件：Linux
// 反编译器：Ghidra 12.2

int irq_set_irq_wake(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_1c [2];

  iVar1 = __irq_get_desc_lock(param_1,auStack_1c,1);
  if (iVar1 == 0) {
    return -0x16;
  }
  if (param_2 == 0) {
    if (*(int *)(iVar1 + 0x48) == 0) {
      warn_slowpath_fmt("kernel/irq/manage.c",0x26d,"Unbalanced IRQ %d wake disable\n",param_1);
      iVar2 = 0;
      goto LAB_c043f136;
    }
    iVar2 = *(int *)(iVar1 + 0x48) + -1;
    *(int *)(iVar1 + 0x48) = iVar2;
    if (iVar2 == 0) {
      iVar2 = set_irq_wake_real(param_1);
      if (iVar2 == 0) {
        **(uint **)(iVar1 + 0x1c) = **(uint **)(iVar1 + 0x1c) & 0xffffbfff;
      }
      else {
        *(undefined4 *)(iVar1 + 0x48) = 1;
      }
      goto LAB_c043f136;
    }
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x48);
    *(int *)(iVar1 + 0x48) = iVar2 + 1;
    if (iVar2 == 0) {
      iVar2 = set_irq_wake_real(param_1,param_2);
      if (iVar2 == 0) {
        **(uint **)(iVar1 + 0x1c) = **(uint **)(iVar1 + 0x1c) | 0x4000;
      }
      else {
        *(undefined4 *)(iVar1 + 0x48) = 0;
      }
      goto LAB_c043f136;
    }
  }
  iVar2 = 0;
LAB_c043f136:
  __irq_put_desc_unlock(iVar1,auStack_1c[0],1);
  return iVar2;
}
