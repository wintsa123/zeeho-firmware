// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015d174、__stack_chk_fail，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0015d27c
// 地址：0x15d27c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015d27c(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar3 = __stack_chk_guard;
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xc4) + 0x4c);
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined1 *)(param_1 + 0x20);
  uVar2 = *(undefined2 *)(param_1 + 200);
  FUN_0015d174();
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x0015d2b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar4,uVar1,uVar2);
  return;
}
