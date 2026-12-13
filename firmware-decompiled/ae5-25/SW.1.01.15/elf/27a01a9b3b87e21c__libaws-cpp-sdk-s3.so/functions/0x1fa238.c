// 功能：构造 ListBucketMetricsConfigurationsResult 对象。
// 名称：ListBucketMetricsConfigurationsResult
// 地址：0x1fa238
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketMetricsConfigurationsResult::ListBucketMetricsConfigurationsResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListBucketMetricsConfigurationsResult * __thiscall
Aws::S3::Model::ListBucketMetricsConfigurationsResult::ListBucketMetricsConfigurationsResult
          (ListBucketMetricsConfigurationsResult *this,AmazonWebServiceResult *param_1)

{
  *this = (ListBucketMetricsConfigurationsResult)0x0;
  std::__cxx11::string::string((string *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x1c));
  std::
  vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
  ::vector((vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
            *)(this + 0x34));
  std::__cxx11::string::string((string *)(this + 0x40));
  operator=(this,param_1);
  return this;
}
