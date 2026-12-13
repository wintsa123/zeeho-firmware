// 功能：构造 LifeCycleExpiration 对象。
// 名称：LifeCycleExpiration
// 地址：0x1f84e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleExpiration::LifeCycleExpiration(std::__cxx11::string const&) */

LifeCycleExpiration * __thiscall
AlibabaCloud::OSS::LifeCycleExpiration::LifeCycleExpiration
          (LifeCycleExpiration *this,string *param_1)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4),param_1);
  return this;
}
