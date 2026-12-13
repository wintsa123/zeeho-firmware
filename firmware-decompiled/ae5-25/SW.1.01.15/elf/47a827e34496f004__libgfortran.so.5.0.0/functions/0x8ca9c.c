// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x28 处的操作。
// 名称：_gfortran_fputc
// 地址：0x8ca9c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_fputc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  iVar1 = FUN_0009792c(*param_1);
  if (iVar1 == 0) {
    return -1;
  }
  FUN_0009ca9c();
  if (*(int *)(iVar1 + 0x28) == 0) {
    (**(code **)(**(int **)(iVar1 + 4) + 0x18))();
    *(undefined4 *)(iVar1 + 0x28) = 1;
  }
  pcVar3 = *(code **)(**(int **)(iVar1 + 4) + 4);
  iVar2 = (*pcVar3)(*(int **)(iVar1 + 4),param_2,1,pcVar3,param_4);
  FUN_00097cbc(iVar1);
  return iVar2 >> 0x1f;
}
