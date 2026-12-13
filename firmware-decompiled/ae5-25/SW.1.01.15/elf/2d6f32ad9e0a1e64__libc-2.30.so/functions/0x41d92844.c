// 功能：功能未能确认；可见对 strerror_r、dcgettext 的调用。
// 名称：__assert_perror_fail
// 地址：0x41d92844
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __assert_perror_fail(int __errnum,char *__file,uint __line,char *__function)

{
  char *pcVar1;
  undefined4 uVar2;
  char acStack_408 [1024];

  pcVar1 = strerror_r(__errnum,acStack_408,0x400);
  uVar2 = dcgettext(&_libc_intl_domainname,"%s%s%s:%u: %s%sUnexpected error: %s.\n%n",5);
                    /* WARNING: Subroutine does not return */
  FUN_41d926e0(uVar2,pcVar1,__file,__line,__function);
}
