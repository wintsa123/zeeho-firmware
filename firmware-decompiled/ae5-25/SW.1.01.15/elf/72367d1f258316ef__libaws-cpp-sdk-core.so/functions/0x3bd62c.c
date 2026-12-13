// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<Aws::Client::DefaultRetryQuotaContainer>&>
// 地址：0x3bd62c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<Aws::Client::DefaultRetryQuotaContainer>&>::type&&
   std::move<std::shared_ptr<Aws::Client::DefaultRetryQuotaContainer>&>(std::shared_ptr<Aws::Client::DefaultRetryQuotaContainer>&)
    */

type * std::move<std::shared_ptr<Aws::Client::DefaultRetryQuotaContainer>&>(shared_ptr *param_1)

{
  return (type *)param_1;
}
