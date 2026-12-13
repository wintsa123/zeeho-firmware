// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<AlibabaCloud::OSS::Part&>
// 地址：0x16c6dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
emplace_back<AlibabaCloud::OSS::Part&>
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          Part *param_1)

{
  emplace_back<AlibabaCloud::OSS::Part&>(this,param_1);
  return;
}
