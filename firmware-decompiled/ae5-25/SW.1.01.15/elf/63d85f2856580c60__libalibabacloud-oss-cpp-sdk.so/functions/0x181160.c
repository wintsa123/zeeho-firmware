// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x181160
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectSummary>
   >::deallocate(std::allocator<AlibabaCloud::OSS::ObjectSummary>&,
   AlibabaCloud::OSS::ObjectSummary*, unsigned int) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectSummary>>::deallocate
               (allocator *param_1,ObjectSummary *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectSummary>::deallocate
            ((ObjectSummary *)param_1,(uint)param_2);
  return;
}
