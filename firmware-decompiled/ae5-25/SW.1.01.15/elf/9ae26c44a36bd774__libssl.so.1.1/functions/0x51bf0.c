// 功能：将调用转交给 FUN_00051608，不传入参数。
// 名称：SSL_check_chain
// 地址：0x51bf0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_check_chain(void)

{
  FUN_00051608();
  return;
}
