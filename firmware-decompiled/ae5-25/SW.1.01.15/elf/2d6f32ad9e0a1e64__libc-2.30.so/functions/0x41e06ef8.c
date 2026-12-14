// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x41e06f3e、0x41e06f34，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_41e06ef8
// 地址：0x41e06ef8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e06ef8(int param_1,code *UNRECOVERED_JUMPTABLE_00,undefined4 param_3)

{
  uint uVar1;

  if (((*(uint *)(param_1 + 4) & 0xfffffffe) == 0) && (*(int *)(param_1 + 8) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x41e06f3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,3);
    return;
  }
  (*UNRECOVERED_JUMPTABLE_00)(param_1,0,param_3);
  uVar1 = *(uint *)(param_1 + 4) & 0xfffffffe;
  if (uVar1 != 0) {
    FUN_41e06ef8(uVar1,UNRECOVERED_JUMPTABLE_00,param_3);
  }
  (*UNRECOVERED_JUMPTABLE_00)(param_1,1,param_3);
  if (*(int *)(param_1 + 8) != 0) {
    FUN_41e06ef8(*(int *)(param_1 + 8),UNRECOVERED_JUMPTABLE_00,param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x41e06f34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,2,param_3);
  return;
}
