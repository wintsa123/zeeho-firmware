// 功能：通过过程链接表转发对 gethostname 的调用。
// 名称：gethostname
// 地址：0x17a4c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
  int iVar1;

  iVar1 = gethostname(__name,__len);
  return iVar1;
}
