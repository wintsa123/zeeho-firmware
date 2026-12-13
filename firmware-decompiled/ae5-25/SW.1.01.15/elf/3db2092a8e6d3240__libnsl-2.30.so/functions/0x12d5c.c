// 功能：通过过程链接表转发对 syslog 的调用。
// 名称：syslog
// 地址：0x12d5c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void syslog(int __pri,char *__fmt,...)

{
  syslog(__pri,__fmt);
  return;
}
