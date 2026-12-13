// 功能：功能未能确认；可见对 max_size 的调用。
// 名称：_S_max_size
// 地址：0x1ec7a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag>
   >::_S_max_size(std::allocator<AlibabaCloud::OSS::Tag> const&) */

uint std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::_S_max_size
               (allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x2aaaaaa;
  local_10[0] = allocator_traits<std::allocator<AlibabaCloud::OSS::Tag>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
