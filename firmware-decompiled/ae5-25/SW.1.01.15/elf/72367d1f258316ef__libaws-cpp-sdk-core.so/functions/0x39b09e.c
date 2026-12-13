// 功能：功能未能确认；可见对 AWSUrlPresigner::AWSUrlPresigner、shared_ptr 的调用。
// 名称：GeneratePresignedUrl
// 地址：0x39b09e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::GeneratePresignedUrl(Aws::Endpoint::AWSEndpoint const&,
   Aws::Http::HttpMethod, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&, unsigned long long, char const*, char const*, char const*,
   std::shared_ptr<Aws::Http::ServiceSpecificParameters>) */

undefined4
Aws::Client::AWSClient::GeneratePresignedUrl
          (undefined4 param_1,AWSClient *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  shared_ptr *in_stack_0000001c;
  AWSUrlPresigner aAStack_18 [8];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_10 [8];

  AWSUrlPresigner::AWSUrlPresigner(aAStack_18,param_2);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr(asStack_10,in_stack_0000001c);
  AWSUrlPresigner::GeneratePresignedUrl(param_1,aAStack_18,param_3,param_4,param_5);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_10);
  AWSUrlPresigner::~AWSUrlPresigner(aAStack_18);
  return param_1;
}
