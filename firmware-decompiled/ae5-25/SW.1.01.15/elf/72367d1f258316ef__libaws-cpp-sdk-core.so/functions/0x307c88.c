// 功能：通过过程链接表转发对 std::unique_ptr::release 的调用。
// 名称：release
// 地址：0x307c88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>::
release(unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
        *this)

{
  release(this);
  return;
}
