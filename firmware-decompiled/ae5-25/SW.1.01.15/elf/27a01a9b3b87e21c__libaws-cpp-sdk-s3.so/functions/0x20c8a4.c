// 功能：构造 PutBucketIntelligentTieringConfigurationRequest 对象。
// 名称：PutBucketIntelligentTieringConfigurationRequest
// 地址：0x20c8a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketIntelligentTieringConfigurationRequest::PutBucketIntelligentTieringConfigurationRequest()
    */

PutBucketIntelligentTieringConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketIntelligentTieringConfigurationRequest::
PutBucketIntelligentTieringConfigurationRequest
          (PutBucketIntelligentTieringConfigurationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketIntelligentTieringConfigurationRequest_00341c04;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketIntelligentTieringConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutBucketIntelligentTieringConfigurationRequest)0x0;
  IntelligentTieringConfiguration::IntelligentTieringConfiguration
            ((IntelligentTieringConfiguration *)(this + 0xbc));
  this[0x17c] = (PutBucketIntelligentTieringConfigurationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x180));
  this[0x198] = (PutBucketIntelligentTieringConfigurationRequest)0x0;
  return this;
}
