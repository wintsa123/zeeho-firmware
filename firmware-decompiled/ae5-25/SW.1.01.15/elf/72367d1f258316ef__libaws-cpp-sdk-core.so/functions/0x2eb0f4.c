// 功能：通过过程链接表转发对 std::unique_ptr::reset 的调用。
// 名称：reset
// 地址：0x2eb0f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
reset(unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
      *this,AWSErrorMarshaller *param_1)

{
  reset(this,param_1);
  return;
}
