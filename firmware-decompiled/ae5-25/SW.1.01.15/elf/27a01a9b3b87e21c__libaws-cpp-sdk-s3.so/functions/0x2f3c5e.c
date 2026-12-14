// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>。
// 名称：_S_do_relocate
// 地址：0x2f3c5e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >
   >::_S_do_relocate(std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*, std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >&, std::integral_constant<bool,
   true>) */

shared_ptr *
std::
vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
::_S_do_relocate(shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  shared_ptr *psVar1;

  psVar1 = __relocate_a<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
                     (param_1,param_2,param_3,param_4);
  return psVar1;
}
