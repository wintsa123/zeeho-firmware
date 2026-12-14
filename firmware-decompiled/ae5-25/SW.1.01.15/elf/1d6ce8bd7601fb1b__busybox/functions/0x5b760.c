// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000594f4、FUN_000976be、FUN_0008b908、FUN_00097610、FUN_0008b8ec，操作全局量 DAT_000d9a80、DAT_000b072a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005b760
// 地址：0x5b760
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005b760(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  iVar1 = FUN_000594f4(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_000976be(0x28);
    FUN_0008b908(iVar1,param_1);
    *(int *)(iVar1 + 0x14) = param_2;
    *(undefined4 *)(iVar1 + 0x18) = param_4;
    iVar2 = DAT_000d9a80;
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(DAT_000d9a80 + 0x14);
    *(int *)(iVar2 + 0x14) = iVar1;
  }
  else {
    FUN_0008b908(iVar1,param_1);
    *(undefined4 *)(iVar1 + 0x18) = param_4;
  }
  if (param_2 == param_3) {
    param_3 = 0;
  }
  iVar2 = FUN_000594f4(param_3);
  if (iVar2 == 0) {
    iVar2 = FUN_000976be(0x28);
    FUN_0008b908(iVar2,&DAT_000b072a);
    *(int *)(iVar2 + 0x14) = param_3;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    iVar4 = DAT_000d9a80;
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(DAT_000d9a80 + 0x14);
    *(int *)(iVar4 + 0x14) = iVar2;
  }
  piVar6 = (int *)(iVar2 + 0x1c);
  piVar3 = (int *)FUN_00097610(8);
  piVar5 = *(int **)(iVar2 + 0x1c);
  *piVar3 = iVar1;
  for (; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
    iVar7 = *piVar5;
    iVar4 = FUN_0008b8ec(iVar7,iVar1);
    if ((0 < iVar4) || ((iVar4 == 0 && (*(uint *)(iVar1 + 0x18) < *(uint *)(iVar7 + 0x18))))) break;
    piVar6 = piVar5 + 1;
  }
  piVar3[1] = (int)piVar5;
  *piVar6 = (int)piVar3;
  *(int *)(iVar1 + 0x20) = iVar2;
  return;
}
