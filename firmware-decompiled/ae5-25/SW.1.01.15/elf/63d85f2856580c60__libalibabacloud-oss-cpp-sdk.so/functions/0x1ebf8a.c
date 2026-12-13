// 功能：构造 LifeCycleExpiration 对象。
// 名称：LifeCycleExpiration
// 地址：0x1ebf8a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleExpiration::LifeCycleExpiration(AlibabaCloud::OSS::LifeCycleExpiration
   const&) */

LifeCycleExpiration * __thiscall
AlibabaCloud::OSS::LifeCycleExpiration::LifeCycleExpiration
          (LifeCycleExpiration *this,LifeCycleExpiration *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  return this;
}
