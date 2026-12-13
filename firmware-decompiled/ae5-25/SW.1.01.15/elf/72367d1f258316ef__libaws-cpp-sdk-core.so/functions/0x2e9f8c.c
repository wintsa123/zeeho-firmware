// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<aws_host_address>
// 地址：0x2e9f8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_host_address * std::__addressof<aws_host_address>(aws_host_address *param_1)

{
  aws_host_address *paVar1;

  paVar1 = __addressof<aws_host_address>(param_1);
  return paVar1;
}
