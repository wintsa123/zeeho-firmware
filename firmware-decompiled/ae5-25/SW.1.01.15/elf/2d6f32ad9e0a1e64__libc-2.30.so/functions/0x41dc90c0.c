// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dcgettext、FUN_41db7a70、exit，使用字符串 "%s "。
// 名称：FUN_41dc90c0
// 地址：0x41dc90c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc90c0(void)

{
  undefined4 uVar1;

  uVar1 = dcgettext(&_libc_intl_domainname,0x41e45b48,5);
  FUN_41db7a70(0,"%s\n",uVar1);
                    /* WARNING: Subroutine does not return */
  exit(obstack_exit_failure);
}
