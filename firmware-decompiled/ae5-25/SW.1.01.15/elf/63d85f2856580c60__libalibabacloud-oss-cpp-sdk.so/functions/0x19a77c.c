// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x19a77c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<AlibabaCloud::OSS::Part>
   >::deallocate(std::allocator<AlibabaCloud::OSS::Part>&, AlibabaCloud::OSS::Part*, unsigned int)
    */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Part>>::deallocate
               (allocator *param_1,Part *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::Part>::deallocate((Part *)param_1,(uint)param_2);
  return;
}
