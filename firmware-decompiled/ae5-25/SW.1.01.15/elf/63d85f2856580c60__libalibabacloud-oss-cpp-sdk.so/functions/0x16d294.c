// 功能：通过过程链接表转发对 std::vector::capacity 的调用。
// 名称：capacity
// 地址：0x16d294
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::capacity
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this)

{
  capacity(this);
  return;
}
