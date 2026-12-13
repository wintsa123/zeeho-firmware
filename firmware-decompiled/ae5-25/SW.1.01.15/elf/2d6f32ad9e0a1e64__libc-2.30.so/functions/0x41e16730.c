// 功能：调用 ruserok_af 并返回其结果。
// 名称：ruserok
// 地址：0x41e16730
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ruserok(char *__rhost,int __suser,char *__remuser,char *__locuser)

{
  int iVar1;

  iVar1 = ruserok_af(__rhost,__suser,__remuser,__locuser,2);
  return iVar1;
}
