// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,void>
// 地址：0x3c144e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>
   >::unique_ptr<Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,
   void>(Aws::Auth::DefaultAuthSignerProvider*) */

unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
* __thiscall
std::
unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
::unique_ptr<Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,void>
          (unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
           *this,DefaultAuthSignerProvider *param_1)

{
  __uniq_ptr_impl<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
                     *)this,param_1);
  return this;
}
