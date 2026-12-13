// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x1f8d46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::LifeCycleTransition,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition> >::end() const */

undefined4 __thiscall
std::
vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
::end(vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
      *this)

{
  undefined4 local_10;
  LifeCycleTransition *local_c;

  local_c = *(LifeCycleTransition **)(this + 4);
  __gnu_cxx::
  __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
  ::__normal_iterator((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                       *)&local_10,&local_c);
  return local_10;
}
