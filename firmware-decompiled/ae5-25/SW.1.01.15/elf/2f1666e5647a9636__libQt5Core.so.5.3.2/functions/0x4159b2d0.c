// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4159c058、FUN_4159c18c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4159b2d0
// 地址：0x4159b2d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4159b2d0(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[2];
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(iVar2 + 0x3d) = 0;
  }
  iVar1 = *(int *)(iVar2 + 0x10) + -1;
  *(int *)(iVar2 + 0x10) = iVar1;
  if (((iVar1 == 0) && (*(char *)(iVar2 + 0x3d) == '\0')) && (*(int **)(iVar2 + 0x28) != (int *)0x0)
     ) {
    (**(code **)(**(int **)(iVar2 + 0x28) + 0x54))();
  }
  if ((param_1[1] == 0) && (*param_1 == 0)) {
    iVar2 = param_1[2];
    if (-1 < *(int *)(iVar2 + 0x14)) {
      FUN_4159c058(iVar2 + 0xc);
      iVar2 = *(int *)(iVar2 + 0xc) + *(int *)(*(int *)(iVar2 + 0xc) + 0xc);
      FUN_4159c18c(param_1[2] + 0xc,iVar2,*(int *)(param_1[2] + 0x14) * 0xc + iVar2);
      iVar1 = param_1[2];
      iVar2 = *(int *)(iVar1 + 0x14);
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) - iVar2;
    }
  }
  return param_1;
}
