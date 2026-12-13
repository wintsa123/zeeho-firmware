// 功能：通过过程链接表转发对 ENGINE_get_id 的调用。
// 名称：ENGINE_get_id
// 地址：0x170c4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ENGINE_get_id(ENGINE *e)

{
  char *pcVar1;

  pcVar1 = ENGINE_get_id(e);
  return pcVar1;
}
