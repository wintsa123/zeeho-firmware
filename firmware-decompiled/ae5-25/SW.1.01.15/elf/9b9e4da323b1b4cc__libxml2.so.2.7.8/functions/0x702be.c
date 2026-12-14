// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000700a8，操作全局量 LAB_0007032c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000702be
// 地址：0x702be
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000702be(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x34) + param_2 * 4);
  if (((puVar6 != (undefined4 *)0x0) &&
      (piVar5 = *(int **)(*(int *)(param_1 + 0x34) + param_3 * 4), piVar5 != (int *)0x0)) &&
     (1 < piVar5[1] - 1U)) {
    piVar5[1] = 2;
    iVar7 = 0;
    iVar8 = param_1;
    iVar9 = param_2;
    if (*piVar5 == 2) {
      *puVar6 = 2;
    }
    for (; iVar7 < piVar5[5]; iVar7 = iVar7 + 1) {
      iVar3 = piVar5[6] + iVar7 * 0x14;
      iVar1 = *(int *)(iVar3 + 4);
      if (-1 < iVar1) {
        iVar2 = *(int *)(piVar5[6] + iVar7 * 0x14);
        if (iVar2 == 0) {
          if (iVar1 != param_2) {
            if (-1 < *(int *)(iVar3 + 0xc)) {
              uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1 * 4);
              iVar8 = -1;
              iVar9 = *(int *)(iVar3 + 0xc);
              goto LAB_0007032c;
            }
            iVar2 = *(int *)(iVar3 + 8);
            if (*(int *)(iVar3 + 8) < 0) {
              iVar2 = param_4;
            }
            FUN_000702be(param_1,param_2,iVar1,iVar2,iVar8,iVar9,param_3);
          }
        }
        else {
          uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1 * 4);
          iVar9 = -1;
          if (*(int *)(iVar3 + 8) < 0) {
            iVar8 = param_4;
          }
          else {
            iVar8 = *(int *)(iVar3 + 8);
          }
LAB_0007032c:
          FUN_000700a8(param_1,puVar6,iVar2,uVar4);
        }
      }
    }
    piVar5[1] = 0;
  }
  return;
}
