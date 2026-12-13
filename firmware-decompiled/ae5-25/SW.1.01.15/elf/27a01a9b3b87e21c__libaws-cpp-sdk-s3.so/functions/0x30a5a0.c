// 功能：析构 ListBucketMetricsConfigurationsRequest 对象。
// 名称：~ListBucketMetricsConfigurationsRequest
// 地址：0x30a5a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketMetricsConfigurationsRequest::~ListBucketMetricsConfigurationsRequest()
    */

ListBucketMetricsConfigurationsRequest * __thiscall
Aws::S3::Model::ListBucketMetricsConfigurationsRequest::~ListBucketMetricsConfigurationsRequest
          (ListBucketMetricsConfigurationsRequest *this)

{
  *(undefined ***)this = &PTR__ListBucketMetricsConfigurationsRequest_003423b4;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xd8));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
