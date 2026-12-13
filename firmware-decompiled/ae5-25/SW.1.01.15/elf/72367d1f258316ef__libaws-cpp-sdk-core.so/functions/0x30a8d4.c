// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true>
// 地址：0x30a8d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::
tuple<Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true>
          (tuple<Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
           *this)

{
  tuple<Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true>(this)
  ;
  return;
}
