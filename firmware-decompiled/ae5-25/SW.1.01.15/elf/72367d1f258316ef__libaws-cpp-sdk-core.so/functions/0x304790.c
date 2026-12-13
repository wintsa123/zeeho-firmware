// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
// 地址：0x304790
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

XmlErrorMarshaller **
std::__get_helper<0u,Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
          (_Tuple_impl *param_1)

{
  XmlErrorMarshaller **ppXVar1;

  ppXVar1 = __get_helper<0u,Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
                      (param_1);
  return ppXVar1;
}
