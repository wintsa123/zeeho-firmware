// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x41e06ee2、0x41e06ed8，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_41e06e9c
// 地址：0x41e06e9c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e06e9c(int param_1,code *UNRECOVERED_JUMPTABLE_00,int param_3)

{
  uint uVar1;

  if (((*(uint *)(param_1 + 4) & 0xfffffffe) == 0) && (*(int *)(param_1 + 8) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x41e06ee2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,3);
    return;
  }
  (*UNRECOVERED_JUMPTABLE_00)(param_1,0,param_3);
  uVar1 = *(uint *)(param_1 + 4) & 0xfffffffe;
  if (uVar1 != 0) {
    FUN_41e06e9c(uVar1,UNRECOVERED_JUMPTABLE_00,param_3 + 1);
  }
  (*UNRECOVERED_JUMPTABLE_00)(param_1,1,param_3);
  if (*(int *)(param_1 + 8) != 0) {
    FUN_41e06e9c(*(int *)(param_1 + 8),UNRECOVERED_JUMPTABLE_00,param_3 + 1);
  }
                    /* WARNING: Could not recover jumptable at 0x41e06ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,2,param_3);
  return;
}
