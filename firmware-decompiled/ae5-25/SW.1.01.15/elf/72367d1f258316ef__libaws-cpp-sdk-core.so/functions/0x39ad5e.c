// 功能：功能未能确认；可见对 AWSUrlPresigner::AWSUrlPresigner、shared_ptr 的调用。
// 名称：GeneratePresignedUrl[abi:cxx11]
// 地址：0x39ad5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::GeneratePresignedUrl[abi:cxx11](Aws::Http::URI const&,
   Aws::Http::HttpMethod, long long, std::shared_ptr<Aws::Http::ServiceSpecificParameters>) */

undefined4
Aws::Client::AWSClient::GeneratePresignedUrl_abi_cxx11_
          (undefined4 param_1,AWSClient *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,shared_ptr *param_7)

{
  AWSUrlPresigner aAStack_18 [8];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_10 [8];

  AWSUrlPresigner::AWSUrlPresigner(aAStack_18,param_2);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr(asStack_10,param_7);
  AWSUrlPresigner::GeneratePresignedUrl_abi_cxx11_
            (param_1,aAStack_18,param_3,param_4,param_5,param_6,asStack_10);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_10);
  AWSUrlPresigner::~AWSUrlPresigner(aAStack_18);
  return param_1;
}
