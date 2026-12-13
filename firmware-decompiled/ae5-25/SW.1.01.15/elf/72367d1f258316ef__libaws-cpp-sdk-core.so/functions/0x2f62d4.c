// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Auth::DefaultAuthSignerProvider*>
// 地址：0x2f62d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DefaultAuthSignerProvider ** std::forward<Aws::Auth::DefaultAuthSignerProvider*>(type *param_1)

{
  DefaultAuthSignerProvider **ppDVar1;

  ppDVar1 = forward<Aws::Auth::DefaultAuthSignerProvider*>(param_1);
  return ppDVar1;
}
