// 功能：实现 nl_object_update：设置、写入或发送数据；调用 FUN_0001d6c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_object_update
// 地址：0x1d804
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_object_update(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0001d6c4();
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + 0x28);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xfffffff6;
  }
                    /* WARNING: Could not recover jumptable at 0x0001d80c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
