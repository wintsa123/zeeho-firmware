// 功能：从 tuple 存储中取出第 0u 个元素引用（unique_ptr 的指针或删除器）
// 名称：__get_helper<0u,Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
// 地址：0x334780
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Client::XmlErrorMarshaller* const& std::__get_helper<0u, Aws::Client::XmlErrorMarshaller*,
   Aws::Deleter<Aws::Client::XmlErrorMarshaller> >(std::_Tuple_impl<0u,
   Aws::Client::XmlErrorMarshaller*, Aws::Deleter<Aws::Client::XmlErrorMarshaller> > const&) */

XmlErrorMarshaller **
std::__get_helper<0u,Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
          (_Tuple_impl *param_1)

{
  XmlErrorMarshaller **ppXVar1;

  ppXVar1 = (XmlErrorMarshaller **)
            _Tuple_impl<0u,Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
            ::_M_head(param_1);
  return ppXVar1;
}
