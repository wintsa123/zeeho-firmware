// 功能：new_allocator：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::ObjectIdentifier>
// 地址：0x1e308c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectIdentifier>::destroy<AlibabaCloud::OSS::ObjectIdentifier>(AlibabaCloud::OSS::ObjectIdentifier*)
    */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectIdentifier>::
destroy<AlibabaCloud::OSS::ObjectIdentifier>
          (new_allocator<AlibabaCloud::OSS::ObjectIdentifier> *this,ObjectIdentifier *param_1)

{
  AlibabaCloud::OSS::ObjectIdentifier::~ObjectIdentifier(param_1);
  return;
}
