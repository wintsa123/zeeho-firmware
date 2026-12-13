// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：cgroup_post_fork
// 地址：0xc045b07c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_post_fork(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_18 [4];
  uint uStack_14;

  if (DAT_c08008d6 != '\0') {
    disableIRQinterrupts();
    piVar3 = *(int **)(*(int *)(((uint)auStack_18 & 0xffffe000) + 0xc) + 0x418);
    if (param_1 + 0x41c == *(int *)(param_1 + 0x41c)) {
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      css_set_move_task(param_1,0);
    }
    enableIRQinterrupts();
  }
  uStack_14 = (uint)DAT_c08008ce;
  for (iVar2 = _find_first_bit_le(&uStack_14,7); iVar2 < 7;
      iVar2 = _find_next_bit_le(&uStack_14,7,iVar2 + 1)) {
    (**(code **)((&DAT_c06d0dd4)[iVar2] + 0x30))(param_1);
  }
  return;
}
