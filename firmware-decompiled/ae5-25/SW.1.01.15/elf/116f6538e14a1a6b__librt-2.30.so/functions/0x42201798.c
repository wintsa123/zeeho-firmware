// 功能：通过过程链接表转发对 fdatasync 的调用。
// 名称：fdatasync
// 地址：0x42201798
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fdatasync(int __fildes)

{
  int iVar1;

  iVar1 = fdatasync(__fildes);
  return iVar1;
}
