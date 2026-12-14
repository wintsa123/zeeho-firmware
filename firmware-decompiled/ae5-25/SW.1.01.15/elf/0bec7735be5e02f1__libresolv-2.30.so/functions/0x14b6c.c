// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "n < statp->nscount"。
// 名称：FUN_00014b6c
// 地址：0x14b6c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00014b6c(void)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail("n < statp->nscount","res_send.c",0x252,"get_nsaddr");
}
