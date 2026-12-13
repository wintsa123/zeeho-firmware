// 功能：构造 LifeCycleExpiration 对象。
// 名称：LifeCycleExpiration
// 地址：0x1f84bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleExpiration::LifeCycleExpiration(unsigned int) */

LifeCycleExpiration * __thiscall
AlibabaCloud::OSS::LifeCycleExpiration::LifeCycleExpiration(LifeCycleExpiration *this,uint param_1)

{
  *(uint *)this = param_1;
  std::__cxx11::string::string((string *)(this + 4));
  return this;
}
