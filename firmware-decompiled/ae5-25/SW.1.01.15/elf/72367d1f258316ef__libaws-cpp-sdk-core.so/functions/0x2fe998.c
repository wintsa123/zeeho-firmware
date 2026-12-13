// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<Aws::Crt::Io::ClientBootstrapCallbackData*&>
// 地址：0x2fe998
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<Aws::Crt::Io::ClientBootstrapCallbackData*&>(ClientBootstrapCallbackData **param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::Crt::Io::ClientBootstrapCallbackData*&>(param_1);
  return ptVar1;
}
