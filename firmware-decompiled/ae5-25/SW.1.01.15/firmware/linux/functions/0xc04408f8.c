// 功能：处理 level_irq。
// 名称：handle_level_irq
// 地址：0xc04408f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_level_irq(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_1 + 0x10;
  pcVar2 = *(code **)(*(int *)(param_1 + 0x20) + 0x20);
  if (pcVar2 == (code *)0x0) {
    (**(code **)(*(int *)(param_1 + 0x20) + 0x1c))(iVar4);
    pcVar2 = *(code **)(*(int *)(param_1 + 0x20) + 0x18);
    if (pcVar2 == (code *)0x0) goto LAB_c044090c;
  }
  (*pcVar2)(iVar4);
LAB_c044090c:
  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | 0x20000;
  if (((**(uint **)(param_1 + 0x1c) & 0xc0000) == 0) ||
     (iVar1 = irq_may_run_part_0(param_1), iVar1 != 0)) {
    uVar3 = *(uint *)(param_1 + 0x40) & 0xffffff3f;
    *(uint *)(param_1 + 0x40) = uVar3;
    if ((*(int *)(param_1 + 0x38) == 0) || (**(int **)(param_1 + 0x1c) << 0xf < 0)) {
      *(uint *)(param_1 + 0x40) = uVar3 | 0x200;
      return;
    }
    **(int **)(param_1 + 0x30) = **(int **)(param_1 + 0x30) + 1;
    DAT_c0809d78 = DAT_c0809d78 + 1;
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
    handle_irq_event(param_1);
    if ((((-1 < **(int **)(param_1 + 0x1c) << 0xf) && (**(int **)(param_1 + 0x1c) << 0xe < 0)) &&
        (*(int *)(param_1 + 0x6c) == 0)) &&
       (pcVar2 = *(code **)(*(int *)(param_1 + 0x20) + 0x24), pcVar2 != (code *)0x0)) {
      (*pcVar2)(iVar4);
      **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) & 0xfffdffff;
    }
  }
  return;
}
