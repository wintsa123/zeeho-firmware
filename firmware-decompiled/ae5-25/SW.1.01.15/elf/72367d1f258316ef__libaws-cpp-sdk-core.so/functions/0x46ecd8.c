// 功能：调用 memset 按字节填充内存。
// 名称：aws_tls_connection_options_init_from_ctx
// 地址：0x46ecd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_connection_options_init_from_ctx(void *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  memset(param_1,0,0x24);
  uVar1 = aws_tls_ctx_acquire(param_2);
  *(undefined4 *)((int)param_1 + 0x18) = uVar1;
  *(undefined4 *)((int)param_1 + 0x20) = 10000;
  return;
}
