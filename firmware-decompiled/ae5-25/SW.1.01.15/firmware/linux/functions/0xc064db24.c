// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：xt_target_seq_show
// 地址：0xc064db24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xt_target_seq_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(param_1 + 0x48);
  if (((*(byte *)(piVar1 + 2) - 1 < 2) && (iVar2 = piVar1[1], iVar2 != *piVar1)) &&
     (*(char *)(iVar2 + 8) != '\0')) {
    seq_printf(param_1,"%s\n",iVar2 + 8,*(char *)(iVar2 + 8),param_4);
    return 0;
  }
  return 0;
}
