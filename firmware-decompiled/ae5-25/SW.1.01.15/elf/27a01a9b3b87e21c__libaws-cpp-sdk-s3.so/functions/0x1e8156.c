// 功能：构造 GetBucketWebsiteResult 对象。
// 名称：GetBucketWebsiteResult
// 地址：0x1e8156
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketWebsiteResult::GetBucketWebsiteResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketWebsiteResult * __thiscall
Aws::S3::Model::GetBucketWebsiteResult::GetBucketWebsiteResult
          (GetBucketWebsiteResult *this,AmazonWebServiceResult *param_1)

{
  RedirectAllRequestsTo::RedirectAllRequestsTo((RedirectAllRequestsTo *)this);
  IndexDocument::IndexDocument((IndexDocument *)(this + 0x24));
  ErrorDocument::ErrorDocument((ErrorDocument *)(this + 0x40));
  std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::vector
            ((vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *)
             (this + 0x5c));
  std::__cxx11::string::string((string *)(this + 0x68));
  operator=(this,param_1);
  return this;
}
