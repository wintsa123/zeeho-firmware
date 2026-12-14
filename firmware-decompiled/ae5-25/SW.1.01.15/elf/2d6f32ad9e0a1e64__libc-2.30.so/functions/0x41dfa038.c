// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、strlen、FUN_41df9858，使用字符串 "str != NULL"，根据条件分支处理。
// 名称：FUN_41dfa038
// 地址：0x41dfa038
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dfa038(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  size_t sVar1;

  if (param_4 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("str != NULL","wordexp.c",0x96,"w_addstr");
  }
  sVar1 = strlen(param_4);
  FUN_41df9858(param_1,param_2,param_3,param_4,sVar1);
  return;
}
