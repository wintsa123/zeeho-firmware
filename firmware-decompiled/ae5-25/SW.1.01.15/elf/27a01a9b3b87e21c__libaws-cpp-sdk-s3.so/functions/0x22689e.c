// 功能：构造 WebsiteConfiguration 对象。
// 名称：WebsiteConfiguration
// 地址：0x22689e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::WebsiteConfiguration::WebsiteConfiguration(Aws::Utils::Xml::XmlNode const&) */

WebsiteConfiguration * __thiscall
Aws::S3::Model::WebsiteConfiguration::WebsiteConfiguration
          (WebsiteConfiguration *this,XmlNode *param_1)

{
  ErrorDocument::ErrorDocument((ErrorDocument *)this);
  this[0x1c] = (WebsiteConfiguration)0x0;
  IndexDocument::IndexDocument((IndexDocument *)(this + 0x20));
  this[0x3c] = (WebsiteConfiguration)0x0;
  RedirectAllRequestsTo::RedirectAllRequestsTo((RedirectAllRequestsTo *)(this + 0x40));
  this[100] = (WebsiteConfiguration)0x0;
  std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::vector
            ((vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *)
             (this + 0x68));
  this[0x74] = (WebsiteConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
