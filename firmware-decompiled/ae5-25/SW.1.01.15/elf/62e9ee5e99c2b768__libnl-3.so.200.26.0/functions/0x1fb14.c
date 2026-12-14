// 功能：内部函数：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fb14
// 地址：0x1fb14
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0001fb14(int param_1,uint *param_2)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = *param_2;
  if (2 < uVar1) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/utils.c",0x473,"dump_from_ops");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/utils.c",0x473,"dump_from_ops");
  }
  param_2[0xc] = 0;
  if (param_2[3] == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + (uVar1 + 6) * 4);
  }
  else {
    param_2[10] = 1;
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + (uVar1 + 6) * 4);
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001fb3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
