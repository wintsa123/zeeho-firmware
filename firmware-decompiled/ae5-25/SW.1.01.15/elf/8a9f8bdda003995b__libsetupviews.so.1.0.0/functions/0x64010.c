// 功能：通过过程链接表转发对 fopen64 的调用。
// 名称：fopen64
// 地址：0x64010
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = fopen64(__filename,__modes);
  return pFVar1;
}
