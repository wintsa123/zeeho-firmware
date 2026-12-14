// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023c6c、FUN_0003bd58、strstr、FUN_000350fc、FUN_0002563c，使用字符串 "->"，并访问全局量 LAB_00020c7c_1，根据条件分支处理。
// 名称：FUN_00029d20
// 地址：0x29d20
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00029d20(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;

  iVar7 = *(int *)(param_1 + 0xba0);
  piVar8 = *(int **)(iVar7 + 0x18);
  iVar5 = *piVar8;
  iVar1 = FUN_00023c6c(param_2 + 0x15);
  iVar3 = *(int *)(iVar5 + 0x24);
  *param_2 = *(int *)(iVar5 + 0x1c) + iVar1;
  if (iVar3 != 0) {
    iVar3 = iVar3 + iVar1;
  }
  iVar4 = *(int *)(iVar5 + 0x2c);
  param_2[0xc] = iVar3;
  iVar3 = iVar1 + iVar4;
  if (iVar4 == 0) {
    iVar3 = 0;
  }
  iVar4 = *(int *)(iVar5 + 0x30);
  param_2[10] = iVar3;
  iVar3 = iVar1 + iVar4;
  if (iVar4 == 0) {
    iVar3 = 0;
  }
  iVar4 = *(int *)(iVar5 + 0x20);
  iVar5 = *(int *)(iVar5 + 0x28);
  param_2[0xd] = iVar3;
  param_2[9] = iVar5 + iVar1;
  if (iVar4 != 0) {
    iVar4 = iVar4 + iVar1;
  }
  pcVar6 = *(code **)(param_1 + 0x628);
  param_2[0xb] = iVar4;
  if (pcVar6 == (code *)0x0) {
    iVar4 = 0x5e0;
    pcVar6 = (code *)&LAB_00020c7c_1;
  }
  FUN_0003bd58(param_1,1,iVar3,iVar4,param_4);
  iVar1 = (*pcVar6)(*(undefined4 *)(param_1 + 0x62c),*(undefined4 *)(iVar7 + 4),*param_2);
  if ((iVar1 == 0) &&
     (((param_2[1] != 2 || ((char *)param_2[0xd] == (char *)0x0)) ||
      (pcVar2 = strstr((char *)param_2[0xd]," -> "), pcVar2 == (char *)0x0)))) {
    FUN_0003bd58(param_1,0);
    FUN_000350fc(iVar7 + 8,*(undefined4 *)(iVar7 + 0xc),param_2,param_2 + 0x12);
    *(undefined4 *)(*piVar8 + 0x10) = 0;
    return;
  }
  FUN_0003bd58(param_1,0);
  FUN_0002563c(param_2);
  *(undefined4 *)(*piVar8 + 0x10) = 0;
  return;
}
