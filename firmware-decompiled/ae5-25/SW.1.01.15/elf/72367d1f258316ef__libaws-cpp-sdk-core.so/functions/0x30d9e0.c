// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Client::AWSAuthBearerSigner>
// 地址：0x30d9e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AWSAuthBearerSigner>::
destroy<Aws::Client::AWSAuthBearerSigner>
          (new_allocator<Aws::Client::AWSAuthBearerSigner> *this,AWSAuthBearerSigner *param_1)

{
  destroy<Aws::Client::AWSAuthBearerSigner>(this,param_1);
  return;
}
