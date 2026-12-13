// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
// 地址：0x2fe65c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Deleter * std::__addressof<Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>(Deleter *param_1)

{
  Deleter *pDVar1;

  pDVar1 = __addressof<Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>(param_1);
  return pDVar1;
}
