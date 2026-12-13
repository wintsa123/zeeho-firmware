// 功能：功能未能确认；可见对 clnt_sperror 的调用。
// 名称：clnt_perror
// 地址：0x41e2412c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void clnt_perror(CLIENT *__clnt,char *__msg)

{
  char *pcVar1;
  undefined4 in_r3;

  pcVar1 = clnt_sperror(__clnt,__msg);
  FUN_41db7a70(0,"%s",pcVar1,in_r3);
  return;
}
