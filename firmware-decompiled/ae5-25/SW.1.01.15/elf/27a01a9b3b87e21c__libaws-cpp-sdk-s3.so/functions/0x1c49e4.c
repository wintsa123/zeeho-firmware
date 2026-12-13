// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::S3::S3ExpressSigner>>
// 地址：0x1c49e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>::
construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::S3::S3ExpressSigner>>
          (new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>> *this,shared_ptr *param_1,
          shared_ptr *param_2)

{
  construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::S3::S3ExpressSigner>>
            (this,param_1,param_2);
  return;
}
