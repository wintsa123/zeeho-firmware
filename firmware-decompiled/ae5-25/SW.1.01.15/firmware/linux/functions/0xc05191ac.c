// 功能：功能未能确认；可见对 elv_rqhash_add 的调用。
// 名称：elv_rqhash_reposition
// 地址：0xc05191ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_rqhash_reposition(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0x4c);
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)(param_2 + 0x48);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 0;
  }
  *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) & 0xefffffff;
  elv_rqhash_add();
  return;
}
