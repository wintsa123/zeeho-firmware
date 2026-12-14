// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x001af51e，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_001af4ec
// 地址：0x1af4ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001af4ec(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;

  if ((undefined4 *)*param_1 == param_2) {
    iVar1 = param_2[2];
    *param_1 = iVar1;
    if (iVar1 == 0) {
      param_1[1] = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 4) = 0;
    }
  }
  else {
    iVar2 = param_2[1];
    iVar1 = param_2[2];
    if (iVar2 == 0) {
      *param_1 = iVar1;
    }
    else {
      *(int *)(iVar2 + 8) = iVar1;
      iVar1 = param_2[2];
    }
    if (iVar1 == 0) {
      param_1[1] = iVar2;
    }
    else {
      *(int *)(iVar1 + 4) = iVar2;
    }
  }
  iVar1 = param_1[3];
  UNRECOVERED_JUMPTABLE = (code *)param_1[2];
  uVar3 = *param_2;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  param_1[3] = iVar1 + -1;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001af51e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_3,uVar3);
  return;
}
