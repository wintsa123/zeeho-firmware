// 功能：构造 LifeCycleTransition 对象。
// 名称：LifeCycleTransition
// 地址：0x1f854c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleTransition::LifeCycleTransition(AlibabaCloud::OSS::LifeCycleExpiration
   const&, AlibabaCloud::OSS::StorageClass) */

LifeCycleTransition * __thiscall
AlibabaCloud::OSS::LifeCycleTransition::LifeCycleTransition
          (LifeCycleTransition *this,LifeCycleExpiration *param_1,undefined4 param_3)

{
  LifeCycleExpiration::LifeCycleExpiration((LifeCycleExpiration *)this,param_1);
  *(undefined4 *)(this + 0x1c) = param_3;
  return this;
}
