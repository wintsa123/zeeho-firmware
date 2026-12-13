// 功能：析构 LifecycleRule 对象。
// 名称：~LifecycleRule
// 地址：0x2b2a4e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRule::~LifecycleRule() */

LifecycleRule * __thiscall Aws::S3::Model::LifecycleRule::~LifecycleRule(LifecycleRule *this)

{
  std::
  vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
  ::~vector((vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
             *)(this + 300));
  std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::~vector
            ((vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> *)
             (this + 0x11c));
  LifecycleRuleFilter::~LifecycleRuleFilter((LifecycleRuleFilter *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x24));
  return this;
}
