// 功能：功能未能确认。
// 名称：iterate_mounts
// 地址：0xc04a698c
// 组件：Linux
// 反编译器：Ghidra 12.2

int iterate_mounts(code *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = (*param_1)(param_3);
  if (iVar1 == 0) {
    for (piVar3 = *(int **)(param_3 + 0x38); piVar3 + -0x12 != (int *)(param_3 + -0x10);
        piVar3 = (int *)*piVar3) {
      iVar2 = (*param_1)(piVar3 + -0xe,param_2);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  return iVar1;
}
