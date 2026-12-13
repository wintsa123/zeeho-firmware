// 功能：功能未能确认；可见对 regexec 的调用。
// 名称：re_exec
// 地址：0x41df55e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool re_exec(char *param_1)

{
  int iVar1;

  iVar1 = regexec((regex_t *)&DAT_41e6328c,param_1,0,(regmatch_t *)0x0,0);
  return iVar1 == 0;
}
