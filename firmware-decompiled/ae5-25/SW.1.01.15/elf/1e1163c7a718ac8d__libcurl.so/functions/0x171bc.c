// 功能：通过过程链接表转发对 ERR_get_error 的调用。
// 名称：ERR_get_error
// 地址：0x171bc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong ERR_get_error(void)

{
  ulong uVar1;

  uVar1 = ERR_get_error();
  return uVar1;
}
