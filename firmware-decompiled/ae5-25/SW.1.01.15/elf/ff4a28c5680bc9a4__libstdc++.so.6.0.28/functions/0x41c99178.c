// 功能：通过过程链接表转发对 iconv_open 的调用。
// 名称：iconv_open
// 地址：0x41c99178
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

iconv_t iconv_open(char *__tocode,char *__fromcode)

{
  iconv_t pvVar1;

  pvVar1 = iconv_open(__tocode,__fromcode);
  return pvVar1;
}
