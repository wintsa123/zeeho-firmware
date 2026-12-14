// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x4202c7ec，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_4202c7b8
// 地址：0x4202c7b8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202c7b8(int *param_1,code *UNRECOVERED_JUMPTABLE,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  if (iVar3 == 0) {
    return;
  }
  uVar2 = *(undefined4 *)(iVar3 + 8);
  iVar4 = *(int *)(iVar3 + 4);
  if (*(int *)(iVar3 + 4) != iVar3) {
    do {
      (*UNRECOVERED_JUMPTABLE)(uVar2,param_3);
      if (iVar4 == 0) {
        return;
      }
      piVar1 = (int *)(iVar4 + 4);
      uVar2 = *(undefined4 *)(iVar4 + 8);
      iVar4 = *piVar1;
    } while (*piVar1 != *param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x4202c7ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
