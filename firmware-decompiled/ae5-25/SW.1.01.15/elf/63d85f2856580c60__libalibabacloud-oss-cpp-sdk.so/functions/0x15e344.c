// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<AlibabaCloud::OSS::LifecycleRule>
// 地址：0x15e344
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
emplace_back<AlibabaCloud::OSS::LifecycleRule>
          (vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
           *this,LifecycleRule *param_1)

{
  emplace_back<AlibabaCloud::OSS::LifecycleRule>(this,param_1);
  return;
}
