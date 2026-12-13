// 功能：功能未能确认；可见对 fflush、abort 的调用。
// 名称：FUN_41dc3bdc
// 地址：0x41dc3bdc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc3bdc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;

  if (*program_invocation_short_name == '\0') {
    puVar1 = &DAT_41e45c00;
  }
  else {
    puVar1 = &DAT_41e476f8;
  }
  FUN_41db7a70(0,"%s%s%s:%u: %s%sAssertion `%s\' failed.\n",program_invocation_short_name,puVar1,
               param_2,param_3,param_4,&DAT_41e476f8,param_1);
  fflush(stderr);
                    /* WARNING: Subroutine does not return */
  abort();
}
