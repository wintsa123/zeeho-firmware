// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<Aws::Client::AWSErrorMarshaller*&,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
// 地址：0x2ed7c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
::_Tuple_impl<Aws::Client::AWSErrorMarshaller*&,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
          (_Tuple_impl<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
           *this,AWSErrorMarshaller **param_1,Deleter *param_2)

{
  _Tuple_impl<Aws::Client::AWSErrorMarshaller*&,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
            (this,param_1,param_2);
  return;
}
