// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>
// 地址：0x2f7d5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
::emplace_back<std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>
          (vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
           *this,shared_ptr *param_1)

{
  emplace_back<std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>(this,param_1);
  return;
}
