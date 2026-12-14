// 功能：AWSUrlPresigner::GeneratePresignedUrl：组装请求并调用签名器的 PresignRequest，生成带查询签名参数的预签名 URL 字符串。（参数：Aws::AmazonWebServiceRequest const&, Aws::Http::URI const&, Aws::Http::HttpMethod, char const*, char const*, std::multimap<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&, long long, std::shared_ptr<Aws::Http::ServiceSpecificParameters> const）
// 名称：GeneratePresignedUrl
// 地址：0x37a7cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSUrlPresigner::GeneratePresignedUrl(Aws::AmazonWebServiceRequest const&,
   Aws::Http::URI const&, Aws::Http::HttpMethod, char const*, char const*,
   std::multimap<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&, long
   long, std::shared_ptr<Aws::Http::ServiceSpecificParameters>) const */

undefined4
Aws::Client::AWSUrlPresigner::GeneratePresignedUrl
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,shared_ptr *param_11)

{
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_14 [8];
  char *local_c;

  local_c = "SignatureV4";
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr(asStack_14,param_11);
  GeneratePresignedUrl(param_1,param_2,param_3,param_4,param_5,param_6,param_7,local_c,param_8);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_14);
  return param_1;
}
