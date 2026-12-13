// 功能：功能未能确认；可见对 disableIRQinterrupts、devres_free_part_0 的调用。
// 名称：devres_add
// 地址：0xc058749c
// 组件：Linux
// 反编译器：Ghidra 12.2

void devres_add(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  disableIRQinterrupts();
  iVar2 = param_2 + -0x10;
  if (iVar2 != *(int *)(param_2 + -0x10)) {
                    /* WARNING: Subroutine does not return */
    devres_free_part_0();
  }
  piVar1 = *(int **)(param_1 + 0x10c);
  *(int *)(param_1 + 0x10c) = iVar2;
  *(int *)(param_2 + -0x10) = param_1 + 0x108;
  *(int **)(param_2 + -0xc) = piVar1;
  *piVar1 = iVar2;
  return;
}
