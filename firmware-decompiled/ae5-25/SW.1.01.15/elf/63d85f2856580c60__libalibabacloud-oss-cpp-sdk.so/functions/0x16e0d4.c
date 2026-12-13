// 功能：通过过程链接表转发对 std::vector::empty 的调用。
// 名称：empty
// 地址：0x16e0d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
empty(vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
      *this)

{
  empty(this);
  return;
}
