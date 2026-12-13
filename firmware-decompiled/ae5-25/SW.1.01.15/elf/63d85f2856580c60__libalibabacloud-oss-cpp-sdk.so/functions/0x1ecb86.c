// 功能：allocator_traits：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x1ecb86
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<AlibabaCloud::OSS::LifeCycleTransition>
   >::max_size(std::allocator<AlibabaCloud::OSS::LifeCycleTransition> const&) */

undefined4
std::allocator_traits<std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>::max_size
          (allocator *param_1)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::max_size();
  return uVar1;
}
