// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Auth::DefaultAuthSignerProvider*&>
// 地址：0x3c14a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Auth::DefaultAuthSignerProvider*&>::type&&
   std::move<Aws::Auth::DefaultAuthSignerProvider*&>(Aws::Auth::DefaultAuthSignerProvider*&) */

type * std::move<Aws::Auth::DefaultAuthSignerProvider*&>(DefaultAuthSignerProvider **param_1)

{
  return (type *)param_1;
}
