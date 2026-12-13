// 功能：构造 LifecycleRule 对象。
// 名称：LifecycleRule
// 地址：0x1f722e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRule::LifecycleRule(Aws::Utils::Xml::XmlNode const&) */

LifecycleRule * __thiscall
Aws::S3::Model::LifecycleRule::LifecycleRule(LifecycleRule *this,XmlNode *param_1)

{
  LifecycleExpiration::LifecycleExpiration((LifecycleExpiration *)this);
  this[0x20] = (LifecycleRule)0x0;
  std::__cxx11::string::string((string *)(this + 0x24));
  this[0x3c] = (LifecycleRule)0x0;
  LifecycleRuleFilter::LifecycleRuleFilter((LifecycleRuleFilter *)(this + 0x40));
  this[0x110] = (LifecycleRule)0x0;
  *(undefined4 *)(this + 0x114) = 0;
  this[0x118] = (LifecycleRule)0x0;
  std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::vector
            ((vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> *)
             (this + 0x11c));
  this[0x128] = (LifecycleRule)0x0;
  std::
  vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
  ::vector((vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
            *)(this + 300));
  this[0x138] = (LifecycleRule)0x0;
  NoncurrentVersionExpiration::NoncurrentVersionExpiration
            ((NoncurrentVersionExpiration *)(this + 0x13c));
  this[0x14c] = (LifecycleRule)0x0;
  AbortIncompleteMultipartUpload::AbortIncompleteMultipartUpload
            ((AbortIncompleteMultipartUpload *)(this + 0x150));
  this[0x158] = (LifecycleRule)0x0;
  operator=(this,param_1);
  return this;
}
