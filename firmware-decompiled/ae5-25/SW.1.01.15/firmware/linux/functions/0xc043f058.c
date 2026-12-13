// 功能：功能未能确认；中断管理的设置路径（irq_set_irqchip_state），调用 __irq_get_desc_lock、__irq_put_desc_unlock。
// 名称：irq_set_irqchip_state
// 地址：0xc043f058
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_set_irqchip_state(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uStack_14;

  iVar1 = __irq_get_desc_lock(param_1,&uStack_14,1,0);
  if (iVar1 == 0) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar2 = iVar1 + 0x10;
    do {
      pcVar4 = *(code **)(*(int *)(iVar2 + 0x10) + 0x74);
      if (pcVar4 != (code *)0x0) {
        if (iVar2 != 0) {
          uVar3 = (*pcVar4)(iVar2,param_2,param_3);
          goto LAB_c043f088;
        }
        break;
      }
      iVar2 = *(int *)(iVar2 + 0x18);
    } while (iVar2 != 0);
    uVar3 = 0xffffffea;
LAB_c043f088:
    __irq_put_desc_unlock(iVar1,uStack_14,1);
  }
  return uVar3;
}
