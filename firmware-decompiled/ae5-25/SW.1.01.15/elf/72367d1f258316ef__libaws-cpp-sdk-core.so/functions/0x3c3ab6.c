// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,(__gnu_cxx::_Lock_policy)2>&>
// 地址：0x3c3ab6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,
   (__gnu_cxx::_Lock_policy)2>&>::type&&
   std::move<std::__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,
   (__gnu_cxx::_Lock_policy)2>&>(std::__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,
   (__gnu_cxx::_Lock_policy)2>&) */

type * std::
       move<std::__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,(__gnu_cxx::_Lock_policy)2>&>
                 (__shared_ptr *param_1)

{
  return (type *)param_1;
}
