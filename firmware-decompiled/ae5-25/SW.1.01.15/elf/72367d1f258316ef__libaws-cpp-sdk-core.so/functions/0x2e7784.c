// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Client::AWSNullSigner>
// 地址：0x2e7784
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AWSNullSigner>::destroy<Aws::Client::AWSNullSigner>
          (new_allocator<Aws::Client::AWSNullSigner> *this,AWSNullSigner *param_1)

{
  destroy<Aws::Client::AWSNullSigner>(this,param_1);
  return;
}
