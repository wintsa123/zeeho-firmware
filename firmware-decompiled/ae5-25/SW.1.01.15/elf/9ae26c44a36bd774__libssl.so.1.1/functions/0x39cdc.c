// 功能：将调用转交给 FUN_00039ab4。
// 名称：SSL_SESSION_dup
// 地址：0x39cdc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_SESSION_dup(undefined4 param_1)

{
  FUN_00039ab4(param_1,1);
  return;
}
