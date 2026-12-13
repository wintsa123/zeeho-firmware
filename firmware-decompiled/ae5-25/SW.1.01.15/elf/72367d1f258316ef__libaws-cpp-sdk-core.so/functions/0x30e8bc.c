// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::Client::AWSNullSigner,void>
// 地址：0x30e8bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Client::AWSAuthSigner>::shared_ptr<Aws::Client::AWSNullSigner,void>
          (shared_ptr<Aws::Client::AWSAuthSigner> *this,shared_ptr *param_1)

{
  shared_ptr<Aws::Client::AWSNullSigner,void>(this,param_1);
  return;
}
