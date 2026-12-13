// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<std::shared_ptr<Aws::S3::S3ExpressSigner>>
// 地址：0x1b7688
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
::emplace_back<std::shared_ptr<Aws::S3::S3ExpressSigner>>
          (vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
           *this,shared_ptr *param_1)

{
  emplace_back<std::shared_ptr<Aws::S3::S3ExpressSigner>>(this,param_1);
  return;
}
