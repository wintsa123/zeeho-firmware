// 功能：功能未能确认；可见对 irq_find_mapping、generic_handle_irq 的调用。
// 名称：gic_handle_cascade_irq
// 地址：0xc0545304
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_handle_cascade_irq(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(iVar3 + 0x28) == 0) {
    pcVar1 = *(code **)(iVar3 + 0x20);
    if (pcVar1 == (code *)0x0) {
      (**(code **)(iVar3 + 0x1c))(param_1 + 0x10);
      pcVar1 = *(code **)(iVar3 + 0x18);
      if (pcVar1 == (code *)0x0) goto LAB_c054531a;
    }
    (*pcVar1)(param_1 + 0x10);
  }
LAB_c054531a:
  uVar2 = *(uint *)(*(int *)(iVar4 + 0x8c) + 0xc) & 0x3ff;
  if (uVar2 != 0x3ff) {
    irq_find_mapping(*(undefined4 *)(iVar4 + 0x9c),uVar2);
    if (uVar2 - 0x20 < 0x3dd) {
      generic_handle_irq();
    }
    else {
      handle_bad_irq(param_1);
    }
  }
  if (*(code **)(iVar3 + 0x28) == (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc0545364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 + 0x24))(param_1 + 0x10);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc054534c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar3 + 0x28))(param_1 + 0x10);
  return;
}
