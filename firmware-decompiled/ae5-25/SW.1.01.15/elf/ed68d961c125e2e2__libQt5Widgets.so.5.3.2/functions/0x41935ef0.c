// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41936170、FUN_41935a48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41935ef0
// 地址：0x41935ef0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935ef0(int param_1,int *param_2,code *UNRECOVERED_JUMPTABLE,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;

  iVar7 = param_1;
  piVar8 = param_2;
  pcVar9 = UNRECOVERED_JUMPTABLE;
  while( true ) {
    iVar4 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(iVar4 + 4);
    if (iVar1 <= param_5) {
      puVar3 = *(uint **)(param_1 + 0xc);
      if (1 < *puVar3) {
        if ((puVar3[2] & 0x7fffffff) == 0) {
          uVar2 = FUN_41936170(0,2);
          *(undefined4 *)(param_1 + 0xc) = uVar2;
        }
        else {
          FUN_41935a48(param_1 + 0xc,puVar3[1],puVar3[2] & 0x7fffffff,0,iVar7);
        }
      }
                    /* WARNING: Could not recover jumptable at 0x41935f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)
                (*(int *)(param_1 + 0xc) +
                 *(int *)(*(int *)(param_1 + 0xc) + 0xc) + (param_5 - iVar1) * 4,param_2,
                 *(undefined4 *)(param_1 + 4),param_4);
      return;
    }
    iVar1 = *(int *)(iVar4 + 0xc) + param_5 * 8;
    iVar6 = *(int *)(iVar4 + iVar1);
    iVar5 = param_5 * 2 + 1;
    if (*(int *)(iVar4 + iVar1 + 4) == 1) {
      if (*param_2 < iVar6) {
        FUN_41935ef0(param_1,param_2,UNRECOVERED_JUMPTABLE,param_4,iVar5,piVar8,pcVar9);
        iVar7 = iVar5;
      }
      iVar1 = param_2[2];
    }
    else {
      if (param_2[1] < iVar6) {
        FUN_41935ef0(param_1,param_2,UNRECOVERED_JUMPTABLE,param_4,iVar5,piVar8,pcVar9);
        iVar7 = iVar5;
      }
      iVar1 = param_2[3];
    }
    if (iVar1 < iVar6) break;
    param_5 = param_5 * 2 + 2;
  }
  return;
}
