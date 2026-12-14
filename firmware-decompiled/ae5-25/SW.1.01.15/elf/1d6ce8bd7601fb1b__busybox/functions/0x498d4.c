// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097a30、FUN_0008be0c，操作全局量 DAT_000d9a80、LAB_00049918，根据条件分支处理，包含循环遍历。
// 名称：FUN_000498d4
// 地址：0x498d4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000498d4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  piVar1 = DAT_000d9a80;
  iVar5 = 0;
  iVar6 = DAT_000d9a80[3];
  while( true ) {
    if (iVar6 <= iVar5) {
      return 0;
    }
    if ((((param_1 != 0) &&
         (iVar3 = iVar5 * 0x18 + piVar1[2], *(short *)(param_1 + 8) == *(short *)(iVar3 + 4))) &&
        (*(short *)(param_1 + 10) == *(short *)(iVar3 + 0xc))) &&
       (*(int *)(param_1 + 0xc) == *(int *)(iVar3 + 0x10))) break;
    if (param_2 != 0) {
      iVar3 = *(int *)(iVar5 * 0x18 + piVar1[2] + 0x14);
      iVar2 = FUN_00097a30(iVar3,param_2);
      if (iVar2 != 0) goto LAB_00049918;
    }
    iVar5 = iVar5 + 1;
  }
  iVar3 = *(int *)(iVar3 + 0x14);
LAB_00049918:
  if (iVar3 == 0) {
    return 0;
  }
  iVar6 = piVar1[1];
  iVar5 = 0;
  while( true ) {
    if (iVar6 <= iVar5) {
      return iVar3;
    }
    iVar4 = *piVar1;
    iVar2 = FUN_0008be0c(iVar3,*(undefined4 *)(iVar4 + iVar5 * 8));
    if (iVar2 != 0) break;
    iVar5 = iVar5 + 1;
  }
  return *(int *)(iVar4 + iVar5 * 8 + 4);
}
