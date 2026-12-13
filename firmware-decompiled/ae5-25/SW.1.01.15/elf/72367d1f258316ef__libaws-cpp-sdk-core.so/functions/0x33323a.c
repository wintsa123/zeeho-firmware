// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Client::XmlErrorMarshaller*&>
// 地址：0x33323a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Client::XmlErrorMarshaller*&>::type&&
   std::move<Aws::Client::XmlErrorMarshaller*&>(Aws::Client::XmlErrorMarshaller*&) */

type * std::move<Aws::Client::XmlErrorMarshaller*&>(XmlErrorMarshaller **param_1)

{
  return (type *)param_1;
}
