// 功能：功能未能确认；可见对 dcgettext、exit 的调用。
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
