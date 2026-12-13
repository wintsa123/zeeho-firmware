// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<AlibabaCloud::OSS::DeletedObject>
// 地址：0x164f50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::DeletedObject>::
destroy<AlibabaCloud::OSS::DeletedObject>
          (new_allocator<AlibabaCloud::OSS::DeletedObject> *this,DeletedObject *param_1)

{
  destroy<AlibabaCloud::OSS::DeletedObject>(this,param_1);
  return;
}
