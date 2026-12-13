// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<AlibabaCloud::OSS::ObjectIdentifier>
// 地址：0x16c8b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectIdentifier>::
destroy<AlibabaCloud::OSS::ObjectIdentifier>
          (new_allocator<AlibabaCloud::OSS::ObjectIdentifier> *this,ObjectIdentifier *param_1)

{
  destroy<AlibabaCloud::OSS::ObjectIdentifier>(this,param_1);
  return;
}
