// 功能：功能未能确认；可见对 clnt_spcreateerror 的调用。
// 名称：clnt_pcreateerror
// 地址：0x41e241f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void clnt_pcreateerror(char *__msg)

{
  char *pcVar1;
  undefined4 in_r3;

  pcVar1 = clnt_spcreateerror(__msg);
  FUN_41db7a70(0,"%s",pcVar1,in_r3);
  return;
}
