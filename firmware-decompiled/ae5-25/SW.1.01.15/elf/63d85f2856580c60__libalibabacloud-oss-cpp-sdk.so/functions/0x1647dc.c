// 功能：通过过程链接表转发对 std::vector::begin 的调用。
// 名称：begin
// 地址：0x1647dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
begin(vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
      *this)

{
  begin(this);
  return;
}
