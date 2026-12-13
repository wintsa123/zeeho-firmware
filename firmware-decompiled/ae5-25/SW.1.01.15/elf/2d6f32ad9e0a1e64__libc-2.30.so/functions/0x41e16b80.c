// 功能：调用 rexec_af 并返回其结果。
// 名称：rexec
// 地址：0x41e16b80
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int rexec(char **__ahost,int __rport,char *__name,char *__pass,char *__cmd,int *__fd2p)

{
  int iVar1;

  iVar1 = rexec_af(__ahost,__rport,__name,__pass,__cmd,__fd2p,2);
  return iVar1;
}
