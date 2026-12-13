// 功能：析构 WebsiteConfiguration 对象。
// 名称：~WebsiteConfiguration
// 地址：0x2b5d80
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::WebsiteConfiguration::~WebsiteConfiguration() */

WebsiteConfiguration * __thiscall
Aws::S3::Model::WebsiteConfiguration::~WebsiteConfiguration(WebsiteConfiguration *this)

{
  std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::~vector
            ((vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *)
             (this + 0x68));
  RedirectAllRequestsTo::~RedirectAllRequestsTo((RedirectAllRequestsTo *)(this + 0x40));
  IndexDocument::~IndexDocument((IndexDocument *)(this + 0x20));
  ErrorDocument::~ErrorDocument((ErrorDocument *)this);
  return this;
}
