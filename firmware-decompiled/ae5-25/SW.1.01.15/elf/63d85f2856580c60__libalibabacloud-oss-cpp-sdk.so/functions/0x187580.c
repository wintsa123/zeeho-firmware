// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x187580
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectIdentifier>::deallocate(AlibabaCloud::OSS::ObjectIdentifier*,
   unsigned int) */

void __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectIdentifier>::deallocate
               (ObjectIdentifier *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
