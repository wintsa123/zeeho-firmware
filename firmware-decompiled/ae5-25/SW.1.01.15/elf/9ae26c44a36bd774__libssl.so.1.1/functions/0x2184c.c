// 功能：通过过程链接表转发对 ERR_peek_error 的调用。
// 名称：ERR_peek_error
// 地址：0x2184c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong ERR_peek_error(void)

{
  ulong uVar1;

  uVar1 = ERR_peek_error();
  return uVar1;
}
