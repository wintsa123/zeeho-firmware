// 功能：原样返回传入的 param_1。
// 名称：__to_address<Aws::Auth::DefaultAuthSignerProvider>
// 地址：0x3c9a4a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Auth::DefaultAuthSignerProvider*
   std::__to_address<Aws::Auth::DefaultAuthSignerProvider>(Aws::Auth::DefaultAuthSignerProvider*) */

DefaultAuthSignerProvider *
std::__to_address<Aws::Auth::DefaultAuthSignerProvider>(DefaultAuthSignerProvider *param_1)

{
  return param_1;
}
