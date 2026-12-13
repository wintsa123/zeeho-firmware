// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x198e7e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<AlibabaCloud::OSS::LifeCycleTransition>
   >::deallocate(std::allocator<AlibabaCloud::OSS::LifeCycleTransition>&,
   AlibabaCloud::OSS::LifeCycleTransition*, unsigned int) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>::deallocate
               (allocator *param_1,LifeCycleTransition *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::deallocate
            ((LifeCycleTransition *)param_1,(uint)param_2);
  return;
}
