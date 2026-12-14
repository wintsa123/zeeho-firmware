// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096e28、FUN_000986b4，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00091370
// 地址：0x91370
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00091370(undefined4 param_1,code *UNRECOVERED_JUMPTABLE)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = FUN_00096e28(param_1,0,10);
  piVar2 = (int *)FUN_000986b4();
  if (*piVar2 == 0) {
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00091390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1);
  return uVar1;
}
