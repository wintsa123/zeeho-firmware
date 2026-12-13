// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>,true>
// 地址：0x2f580c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>::
tuple<Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>,true>
          (tuple<Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
           *this)

{
  tuple<Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>,true>(this);
  return;
}
