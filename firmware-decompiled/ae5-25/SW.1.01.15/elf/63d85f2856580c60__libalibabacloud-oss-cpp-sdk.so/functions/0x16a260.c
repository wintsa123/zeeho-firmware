// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<AlibabaCloud::OSS::CORSRule>
// 地址：0x16a260
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::
     destroy<AlibabaCloud::OSS::CORSRule>(allocator *param_1,CORSRule *param_2)

{
  destroy<AlibabaCloud::OSS::CORSRule>(param_1,param_2);
  return;
}
