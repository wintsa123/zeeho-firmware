// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*>
// 地址：0x1af390
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

shared_ptr *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*>
          (void)

{
  shared_ptr *psVar1;

  psVar1 = __uninit_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*>
                     ();
  return psVar1;
}
