// 功能：通过过程链接表转发对 vsyslog 的调用。
// 名称：vsyslog
// 地址：0x11018
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void vsyslog(int __pri,char *__fmt,__gnuc_va_list __ap)

{
  vsyslog(__pri,__fmt,__ap);
  return;
}
