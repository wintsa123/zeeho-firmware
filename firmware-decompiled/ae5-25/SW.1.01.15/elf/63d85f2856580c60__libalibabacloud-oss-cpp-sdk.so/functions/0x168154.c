// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<AlibabaCloud::OSS::Tag>
// 地址：0x168154
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::Tag>::destroy<AlibabaCloud::OSS::Tag>
          (new_allocator<AlibabaCloud::OSS::Tag> *this,Tag *param_1)

{
  destroy<AlibabaCloud::OSS::Tag>(this,param_1);
  return;
}
