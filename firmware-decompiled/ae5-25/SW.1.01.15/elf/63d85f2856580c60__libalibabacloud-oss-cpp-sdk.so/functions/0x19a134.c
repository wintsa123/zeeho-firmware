// 功能：析构 LifecycleRule 对象。
// 名称：~LifecycleRule
// 地址：0x19a134
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::~LifecycleRule() */

LifecycleRule * __thiscall AlibabaCloud::OSS::LifecycleRule::~LifecycleRule(LifecycleRule *this)

{
  std::
  vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  ::~vector((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
             *)(this + 0xa4));
  LifeCycleExpiration::~LifeCycleExpiration((LifeCycleExpiration *)(this + 0x88));
  std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::~vector
            ((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)(this + 0x78))
  ;
  LifeCycleExpiration::~LifeCycleExpiration((LifeCycleExpiration *)(this + 0x5c));
  std::
  vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  ::~vector((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
             *)(this + 0x50));
  LifeCycleExpiration::~LifeCycleExpiration((LifeCycleExpiration *)(this + 0x34));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
