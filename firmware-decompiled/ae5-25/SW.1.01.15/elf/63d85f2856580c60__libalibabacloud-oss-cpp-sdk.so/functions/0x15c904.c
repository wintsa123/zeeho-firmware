// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<AlibabaCloud::OSS::ObjectIdentifier>
// 地址：0x15c904
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>::
     destroy<AlibabaCloud::OSS::ObjectIdentifier>(allocator *param_1,ObjectIdentifier *param_2)

{
  destroy<AlibabaCloud::OSS::ObjectIdentifier>(param_1,param_2);
  return;
}
