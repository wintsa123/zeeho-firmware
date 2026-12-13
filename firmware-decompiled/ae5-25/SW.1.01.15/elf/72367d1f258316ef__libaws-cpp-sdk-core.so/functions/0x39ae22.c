// 功能：功能未能确认；可见对 AWSUrlPresigner::AWSUrlPresigner、shared_ptr 的调用。
// 名称：GeneratePresignedUrl[abi:cxx11]
// 地址：0x39ae22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::GeneratePresignedUrl[abi:cxx11](Aws::Http::URI const&,
   Aws::Http::HttpMethod, char const*, long long,
   std::shared_ptr<Aws::Http::ServiceSpecificParameters>) const */

undefined4
Aws::Client::AWSClient::GeneratePresignedUrl_abi_cxx11_
          (undefined4 param_1,AWSClient *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  shared_ptr *in_stack_00000010;
  AWSUrlPresigner aAStack_18 [8];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_10 [8];

  AWSUrlPresigner::AWSUrlPresigner(aAStack_18,param_2);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr(asStack_10,in_stack_00000010);
  AWSUrlPresigner::GeneratePresignedUrl_abi_cxx11_(param_1,aAStack_18,param_3,param_4,param_5);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_10);
  AWSUrlPresigner::~AWSUrlPresigner(aAStack_18);
  return param_1;
}
