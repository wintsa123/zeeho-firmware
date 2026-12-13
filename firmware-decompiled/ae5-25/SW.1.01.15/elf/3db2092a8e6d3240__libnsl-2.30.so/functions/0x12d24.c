// 功能：通过过程链接表转发对 clnt_perror 的调用。
// 名称：clnt_perror
// 地址：0x12d24
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void clnt_perror(CLIENT *__clnt,char *__msg)

{
  clnt_perror(__clnt,__msg);
  return;
}
