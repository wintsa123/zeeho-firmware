// 功能：通过过程链接表转发对 popen 的调用。
// 名称：popen
// 地址：0x1caf4
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * popen(char *__command,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = popen(__command,__modes);
  return pFVar1;
}
