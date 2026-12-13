// 功能：析构 ListBucketAnalyticsConfigurationsResult 对象。
// 名称：~ListBucketAnalyticsConfigurationsResult
// 地址：0x2b95ce
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketAnalyticsConfigurationsResult::~ListBucketAnalyticsConfigurationsResult()
    */

ListBucketAnalyticsConfigurationsResult * __thiscall
Aws::S3::Model::ListBucketAnalyticsConfigurationsResult::~ListBucketAnalyticsConfigurationsResult
          (ListBucketAnalyticsConfigurationsResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::
  vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
  ::~vector((vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
             *)(this + 0x34));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
