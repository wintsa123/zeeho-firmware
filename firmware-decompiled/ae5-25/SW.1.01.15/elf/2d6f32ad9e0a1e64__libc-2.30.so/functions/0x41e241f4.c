// 功能：实现 clnt_pcreateerror：处理相关业务逻辑；调用 clnt_spcreateerror、FUN_41db7a70，使用字符串 "%s"。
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
