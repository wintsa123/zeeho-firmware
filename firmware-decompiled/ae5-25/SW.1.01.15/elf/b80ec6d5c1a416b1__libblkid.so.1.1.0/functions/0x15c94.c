// 功能：通过过程链接表转发对 mbstowcs 的调用。
// 名称：mbstowcs
// 地址：0x15c94
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mbstowcs(wchar_t *__pwcs,char *__s,size_t __n)

{
  size_t sVar1;

  sVar1 = mbstowcs(__pwcs,__s,__n);
  return sVar1;
}
