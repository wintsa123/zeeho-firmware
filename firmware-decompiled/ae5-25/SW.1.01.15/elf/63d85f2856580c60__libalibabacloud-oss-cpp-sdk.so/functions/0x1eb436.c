// 功能：LifecycleRule：添加 Transition。
// 名称：addTransition
// 地址：0x1eb436
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::addTransition(AlibabaCloud::OSS::LifeCycleTransition const&) */

void __thiscall
AlibabaCloud::OSS::LifecycleRule::addTransition(LifecycleRule *this,LifeCycleTransition *param_1)

{
  std::
  vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  ::push_back((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
               *)(this + 0x50),param_1);
  return;
}
