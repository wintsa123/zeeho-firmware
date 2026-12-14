// 功能：实现 __assert_fail：中止执行流程或报告断言失败；调用 dcgettext、FUN_41d926e0，使用字符串 "%s%s%s:%u: %s%sAssertion `%s\' failed. %n"。
// 名称：__assert_fail
// 地址：0x41d92814
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
  undefined4 uVar1;

  uVar1 = dcgettext(&_libc_intl_domainname,"%s%s%s:%u: %s%sAssertion `%s\' failed.\n%n",5);
                    /* WARNING: Subroutine does not return */
  FUN_41d926e0(uVar1,__assertion,__file,__line,__function);
}
