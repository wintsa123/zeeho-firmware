// 功能：处理 fasteoi_irq。
// 名称：handle_fasteoi_irq
// 地址：0xc04409a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_fasteoi_irq(int param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x20);
  if (((**(uint **)(param_1 + 0x1c) & 0xc0000) == 0) || (iVar1 = irq_may_run_part_0(), iVar1 != 0))
  {
    uVar2 = *(uint *)(param_1 + 0x40) & 0xffffff3f;
    *(uint *)(param_1 + 0x40) = uVar2;
    if ((*(int *)(param_1 + 0x38) != 0) && (-1 < **(int **)(param_1 + 0x1c) << 0xf)) {
      **(int **)(param_1 + 0x30) = **(int **)(param_1 + 0x30) + 1;
      DAT_c0809d78 = DAT_c0809d78 + 1;
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
      if ((*(int *)(param_1 + 0x40) << 0x1a < 0) &&
         (pcVar3 = *(code **)(*(int *)(param_1 + 0x20) + 0x1c), pcVar3 != (code *)0x0)) {
        (*pcVar3)(param_1 + 0x10);
        **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | 0x20000;
      }
      handle_irq_event(param_1);
      if (*(int *)(param_1 + 0x40) << 0x1a < 0) {
        if (((**(int **)(param_1 + 0x1c) << 0xf < 0) || (-1 < **(int **)(param_1 + 0x1c) << 0xe)) ||
           (*(int *)(param_1 + 0x6c) != 0)) {
          if (*(int *)(iVar4 + 0x84) << 0x19 < 0) {
            return;
          }
          (**(code **)(iVar4 + 0x28))(param_1 + 0x10);
          return;
        }
        (**(code **)(iVar4 + 0x28))(param_1 + 0x10);
        pcVar3 = *(code **)(*(int *)(param_1 + 0x20) + 0x24);
        if (pcVar3 == (code *)0x0) {
          return;
        }
        (*pcVar3)(param_1 + 0x10);
        **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) & 0xfffdffff;
        return;
      }
      goto LAB_c0440a68;
    }
    *(uint *)(param_1 + 0x40) = uVar2 | 0x200;
    pcVar3 = *(code **)(*(int *)(param_1 + 0x20) + 0x1c);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1 + 0x10);
      **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | 0x20000;
    }
  }
  if (*(int *)(iVar4 + 0x84) << 0x1e < 0) {
    return;
  }
LAB_c0440a68:
  (**(code **)(iVar4 + 0x28))(param_1 + 0x10);
  return;
}
