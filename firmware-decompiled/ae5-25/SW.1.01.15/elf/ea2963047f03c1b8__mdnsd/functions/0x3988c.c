// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030fde、FUN_00031c48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003988c
// 地址：0x3988c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0003988c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 0;
  for (piVar2 = *(int **)(param_1 + 0x2164); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (((*(short *)((int)piVar2 + 6) == 0x21) &&
        (iVar1 = FUN_00030fde(piVar2[8],*(undefined4 *)(param_2 + 0x748)), iVar1 != 0)) &&
       (((*(short *)((int)piVar2 + 6) != *(short *)(param_2 + 0x72e) ||
         (((*(short *)(piVar2 + 2) != *(short *)(param_2 + 0x730) ||
           (*(short *)(piVar2 + 4) != *(short *)(param_2 + 0x738))) ||
          (piVar2[6] != *(int *)(param_2 + 0x740))))) ||
        (iVar1 = FUN_00031c48(piVar2 + 1,*(int *)(param_2 + 0x74c) + 4,0x30fdf,
                              *(int *)(param_2 + 0x740),param_4), iVar1 == 0)))) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}
