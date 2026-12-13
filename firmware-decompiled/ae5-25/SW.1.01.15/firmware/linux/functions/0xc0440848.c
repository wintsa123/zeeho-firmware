// 功能：处理 simple_irq。
// 名称：handle_simple_irq
// 地址：0xc0440848
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_simple_irq(int param_1)

{
  int iVar1;
  uint uVar2;

  if (((**(uint **)(param_1 + 0x1c) & 0xc0000) == 0) || (iVar1 = irq_may_run_part_0(), iVar1 != 0))
  {
    uVar2 = *(uint *)(param_1 + 0x40) & 0xffffff3f;
    *(uint *)(param_1 + 0x40) = uVar2;
    if ((*(int *)(param_1 + 0x38) == 0) || (**(int **)(param_1 + 0x1c) << 0xf < 0)) {
      *(uint *)(param_1 + 0x40) = uVar2 | 0x200;
      return;
    }
    **(int **)(param_1 + 0x30) = **(int **)(param_1 + 0x30) + 1;
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
    DAT_c0809d78 = DAT_c0809d78 + 1;
    handle_irq_event(param_1);
  }
  return;
}
