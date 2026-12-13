// 功能：功能未能确认；中断管理的分配路径（irq_domain_alloc_irqs_recursive），调用 software_udf、irq_domain_free_irqs_recursive。
// 名称：irq_domain_alloc_irqs_recursive
// 地址：0xc0441fa0
// 组件：Linux
// 反编译器：Ghidra 12.2

int irq_domain_alloc_irqs_recursive
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x24);
  uVar3 = (*(uint *)(param_1 + 0x14) & 3) >> 1;
  if (iVar4 != 0) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0441ffe);
    (*pcVar1)();
  }
  if ((*(uint *)(param_1 + 0x14) & 2) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc0441fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))();
    return iVar4;
  }
  iVar2 = irq_domain_alloc_irqs_recursive(iVar4);
  if ((-1 < iVar2) &&
     (iVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(param_1,param_2,param_3,param_4),
     iVar2 < 0)) {
    irq_domain_free_irqs_recursive(iVar4,param_2,param_3);
  }
  return iVar2;
}
