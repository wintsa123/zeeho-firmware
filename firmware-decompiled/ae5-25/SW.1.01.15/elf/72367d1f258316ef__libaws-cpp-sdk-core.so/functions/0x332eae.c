// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Client::AWSErrorMarshaller*&>
// 地址：0x332eae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Client::AWSErrorMarshaller*&>::type&&
   std::move<Aws::Client::AWSErrorMarshaller*&>(Aws::Client::AWSErrorMarshaller*&) */

type * std::move<Aws::Client::AWSErrorMarshaller*&>(AWSErrorMarshaller **param_1)

{
  return (type *)param_1;
}
