// 功能：通过过程链接表转发对 open64 的调用。
// 名称：open64
// 地址：0x195ec
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open64(__file,__oflag);
  return iVar1;
}
