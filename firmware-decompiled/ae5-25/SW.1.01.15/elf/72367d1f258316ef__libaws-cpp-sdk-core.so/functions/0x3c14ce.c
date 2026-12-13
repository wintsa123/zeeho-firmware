// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>&>
// 地址：0x3c14ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider> >&>::type&&
   std::move<std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>
   >&>(std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider> >&) */

type * std::
       move<std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>&>
                 (unique_ptr *param_1)

{
  return (type *)param_1;
}
