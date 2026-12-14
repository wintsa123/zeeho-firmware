// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00067854，操作全局量 LAB_00068042，根据条件分支处理，包含循环遍历。
// 名称：FUN_00068010
// 地址：0x68010
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00068010(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;

  if (param_2 == (int *)0x0) {
    return;
  }
  if (*param_3 == 0) {
    if (*param_2 != 5) {
      FUN_00068010(param_1,param_2[3]);
      FUN_00068010(param_1,param_2[4],param_3);
      uVar3 = 0;
      if ((*(char *)(param_2[3] + 0x22) != '\0') &&
         (uVar3 = 0, *(char *)(param_2[4] + 0x22) != '\0')) {
        uVar3 = 1;
      }
      *(undefined1 *)((int)param_2 + 0x22) = uVar3;
      return;
    }
    iVar4 = param_2[5];
    iVar2 = *(int *)(iVar4 + 0x40);
    if (iVar2 != 0) {
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          piVar1 = (int *)(iVar4 + 0x58);
          iVar4 = iVar4 + 0x18;
          if (*piVar1 == 0) goto LAB_00068042;
          iVar5 = iVar5 + 1;
        } while (iVar2 != iVar5);
        iVar5 = iVar2;
      }
LAB_00068042:
      *(bool *)((int)param_2 + 0x22) = iVar2 == iVar5;
    }
    iVar2 = FUN_00067854(*param_1,param_1 + 0xd,1);
    *param_3 = iVar2;
  }
  return;
}
