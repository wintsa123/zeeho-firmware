// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 map、Aws::S3::Model::DeleteBucketIntelligentTieringConfigurationRequest::GetBucket_abi_cxx11_、char_const、Aws::Http::ServiceSpecificParameters::~ServiceSpecificParameters，使用字符串 "S3Client"，返回处理结果。
// 名称：FUN_00233f9a
// 地址：0x233f9a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Aws * FUN_00233f9a(Aws *param_1,undefined4 *param_2)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_40 [24];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_28 [24];
  char acStack_10 [8];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_28);
  Aws::S3::Model::DeleteBucketIntelligentTieringConfigurationRequest::GetBucket_abi_cxx11_
            ((DeleteBucketIntelligentTieringConfigurationRequest *)*param_2);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::emplace<char_const(&)[11],std::__cxx11::string_const&>(acStack_10,(string *)amStack_28);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_40,(map *)amStack_28);
  Aws::MakeShared<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters&>
            (param_1,"S3Client",(ServiceSpecificParameters *)amStack_40);
  Aws::Http::ServiceSpecificParameters::~ServiceSpecificParameters
            ((ServiceSpecificParameters *)amStack_40);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_28);
  return param_1;
}
