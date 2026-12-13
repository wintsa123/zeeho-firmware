// 功能：通过过程链接表转发对 getpwnam_r 的调用。
// 名称：getpwnam_r
// 地址：0x42015954
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpwnam_r(char *__name,passwd *__resultbuf,char *__buffer,size_t __buflen,passwd **__result)

{
  int iVar1;

  iVar1 = getpwnam_r(__name,__resultbuf,__buffer,__buflen,__result);
  return iVar1;
}
