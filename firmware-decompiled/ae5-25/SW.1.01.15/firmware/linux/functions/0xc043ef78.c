// 功能：功能未能确认；中断管理的设置路径（irq_set_vcpu_affinity），调用 __irq_get_desc_lock、__irq_put_desc_unlock。
// 名称：irq_set_vcpu_affinity
// 地址：0xc043ef78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_set_vcpu_affinity(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 auStack_14 [2];

  iVar1 = __irq_get_desc_lock(param_1,auStack_14,0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    if ((*(int *)(iVar1 + 0x20) == 0) ||
       (pcVar3 = *(code **)(*(int *)(iVar1 + 0x20) + 0x78), pcVar3 == (code *)0x0)) {
      uVar2 = 0xffffffda;
    }
    else {
      uVar2 = (*pcVar3)(iVar1 + 0x10,param_2);
    }
    __irq_put_desc_unlock(iVar1,auStack_14[0],0);
  }
  return uVar2;
}
