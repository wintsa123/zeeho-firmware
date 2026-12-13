// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::Part>
// 地址：0x203ea6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Part>
   >::destroy<AlibabaCloud::OSS::Part>(std::allocator<AlibabaCloud::OSS::Part>&,
   AlibabaCloud::OSS::Part*) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Part>>::
     destroy<AlibabaCloud::OSS::Part>(allocator *param_1,Part *param_2)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::Part>::destroy<AlibabaCloud::OSS::Part>
            ((new_allocator<AlibabaCloud::OSS::Part> *)param_1,param_2);
  return;
}
