// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x166078
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::push_back
          (vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *this,
          Bucket *param_1)

{
  push_back(this,param_1);
  return;
}
