// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>
// 地址：0x167374
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::Tag>::
construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>
          (new_allocator<AlibabaCloud::OSS::Tag> *this,Tag *param_1,Tag *param_2)

{
  construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>(this,param_1,param_2);
  return;
}
