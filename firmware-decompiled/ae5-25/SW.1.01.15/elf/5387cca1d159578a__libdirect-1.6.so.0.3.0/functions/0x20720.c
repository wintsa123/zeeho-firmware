// 功能：调用 inet_ntop 并返回其结果。
// 名称：direct_inet_ntop
// 地址：0x20720
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * direct_inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  char *pcVar1;

  pcVar1 = inet_ntop(__af,__cp,__buf,__len);
  return pcVar1;
}
