// 功能：LifecycleRule：检查是否具有 TransitionList。
// 名称：hasTransitionList
// 地址：0x1f8666
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::hasTransitionList() const */

byte __thiscall AlibabaCloud::OSS::LifecycleRule::hasTransitionList(LifecycleRule *this)

{
  byte bVar1;

  bVar1 = std::
          vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
          ::empty((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                   *)(this + 0x50));
  return bVar1 ^ 1;
}
