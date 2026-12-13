// 功能：功能未能确认；可见对 aws_io_fatal_assert_library_initialized 的调用。
// 名称：aws_tls_server_ctx_new
// 地址：0x46b70c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_tls_server_ctx_new(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  aws_io_fatal_assert_library_initialized();
  uVar1 = FUN_0046aa28(param_1,param_2,0);
  return uVar1;
}
