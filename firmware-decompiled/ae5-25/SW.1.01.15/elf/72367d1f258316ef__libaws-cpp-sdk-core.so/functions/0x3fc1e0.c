// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>,void>
// 地址：0x3fc1e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>
   >::unique_ptr<std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>,
   void>(Aws::Crt::Io::ClientBootstrapCallbackData*) */

unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
* __thiscall
std::
unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
::unique_ptr<std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>,void>
          (unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
           *this,ClientBootstrapCallbackData *param_1)

{
  __uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
                     *)this,param_1);
  return this;
}
