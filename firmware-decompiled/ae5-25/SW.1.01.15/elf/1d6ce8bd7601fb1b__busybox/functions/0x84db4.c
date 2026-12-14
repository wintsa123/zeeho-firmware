// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b878、FUN_0008ba20，操作全局量 DAT_000d9db4、LAB_00084dc2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00084db4
// 地址：0x84db4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00084db4(int param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  pcVar1 = (char *)FUN_0008b878(param_1,0x3d);
  iVar4 = (int)pcVar1 - param_1;
  if (((iVar4 == 0) || (*pcVar1 != '\0')) || (DAT_000d9db4 == 0)) {
LAB_00084dc2:
    iVar4 = 0;
  }
  else {
    piVar3 = (int *)(DAT_000d9db4 + -4);
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0) goto LAB_00084dc2;
      iVar2 = FUN_0008ba20(param_1,*piVar3,iVar4);
    } while ((iVar2 != 0) || (*(char *)(*piVar3 + iVar4) != '='));
    iVar4 = iVar4 + 1 + *piVar3;
  }
  return iVar4;
}
