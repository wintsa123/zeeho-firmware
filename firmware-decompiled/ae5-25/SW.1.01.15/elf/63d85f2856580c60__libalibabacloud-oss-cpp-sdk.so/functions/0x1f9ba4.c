// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x1f9ba4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::InventoryConfiguration,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>
   >::push_back(AlibabaCloud::OSS::InventoryConfiguration const&) */

void __thiscall
std::
vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
::push_back(vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
            *this,InventoryConfiguration *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<AlibabaCloud::OSS::InventoryConfiguration_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>::
    construct<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration_const&>
              ((allocator *)this,*(InventoryConfiguration **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xcc;
  }
  return;
}
