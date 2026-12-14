// 功能：取 unique_ptr<ClientBootstrapCallbackData> 的删除器：返回 __uniq_ptr_impl 中的 default_delete。
// 名称：_M_deleter
// 地址：0x3fcefe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData> >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
::_M_deleter(__uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
                     ((tuple *)this);
  return ptVar1;
}
