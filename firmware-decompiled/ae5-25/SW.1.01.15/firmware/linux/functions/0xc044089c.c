// 功能：处理 untracked_irq。
// 名称：handle_untracked_irq
// 地址：0xc044089c
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_untracked_irq(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uStack_c;

  uStack_c = 0;
  if (((**(uint **)(param_1 + 0x1c) & 0xc0000) == 0) || (iVar1 = irq_may_run_part_0(), iVar1 != 0))
  {
    uVar4 = *(uint *)(param_1 + 0x40);
    uVar2 = uVar4 & 0xffffff3f;
    *(uint *)(param_1 + 0x40) = uVar2;
    if ((*(int *)(param_1 + 0x38) == 0) ||
       (puVar3 = *(uint **)(param_1 + 0x1c), (int)(*puVar3 << 0xf) < 0)) {
      *(uint *)(param_1 + 0x40) = uVar2 | 0x200;
      return;
    }
    *(uint *)(param_1 + 0x40) = uVar4 & 0xfffffd3f;
    *puVar3 = *puVar3 | 0x40000;
    __handle_irq_event_percpu(param_1,&uStack_c);
    **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) & 0xfffbffff;
  }
  return;
}
