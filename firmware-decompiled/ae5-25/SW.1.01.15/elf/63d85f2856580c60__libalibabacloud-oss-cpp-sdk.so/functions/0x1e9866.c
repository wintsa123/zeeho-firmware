// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x1e9866
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   >::push_back(AlibabaCloud::OSS::InventoryOptionalField&&) */

void __thiscall
std::
vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
::push_back(vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
            *this,InventoryOptionalField *param_1)

{
  type *ptVar1;

  ptVar1 = move<AlibabaCloud::OSS::InventoryOptionalField&>(param_1);
  emplace_back<AlibabaCloud::OSS::InventoryOptionalField>(this,(InventoryOptionalField *)ptVar1);
  return;
}
