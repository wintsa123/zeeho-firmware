// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::InventoryOptionalField,AlibabaCloud::OSS::InventoryOptionalField>
// 地址：0x169a80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryOptionalField>::
construct<AlibabaCloud::OSS::InventoryOptionalField,AlibabaCloud::OSS::InventoryOptionalField>
          (new_allocator<AlibabaCloud::OSS::InventoryOptionalField> *this,
          InventoryOptionalField *param_1,InventoryOptionalField *param_2)

{
  construct<AlibabaCloud::OSS::InventoryOptionalField,AlibabaCloud::OSS::InventoryOptionalField>
            (this,param_1,param_2);
  return;
}
