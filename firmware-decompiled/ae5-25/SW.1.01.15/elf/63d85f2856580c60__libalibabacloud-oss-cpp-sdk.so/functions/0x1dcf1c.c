// 功能：实现 __alloc_on_copy<std::allocator<AlibabaCloud::OSS::Part>>：初始化、分配或创建对象并建立所需关联；调用 std::__alloc_on_copy<std::allocator<AlibabaCloud::OSS::Part> >、std::__alloc_on_copy<std::allocator<AlibabaCloud::OSS::Part>>、__do_alloc_on_copy<std::allocator<AlibabaCloud::OS…
// 名称：__alloc_on_copy<std::allocator<AlibabaCloud::OSS::Part>>
// 地址：0x1dcf1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_copy<std::allocator<AlibabaCloud::OSS::Part>
   >(std::allocator<AlibabaCloud::OSS::Part>&, std::allocator<AlibabaCloud::OSS::Part> const&) */

void std::__alloc_on_copy<std::allocator<AlibabaCloud::OSS::Part>>
               (allocator *param_1,allocator *param_2)

{
  __do_alloc_on_copy<std::allocator<AlibabaCloud::OSS::Part>>(param_1,param_2);
  return;
}
