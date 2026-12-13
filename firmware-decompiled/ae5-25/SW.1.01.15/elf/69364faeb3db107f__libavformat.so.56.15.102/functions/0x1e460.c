// 功能：通过过程链接表转发对 gethostname 的调用。
// 名称：gethostname
// 地址：0x1e460
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
  int iVar1;

  iVar1 = gethostname(__name,__len);
  return iVar1;
}
