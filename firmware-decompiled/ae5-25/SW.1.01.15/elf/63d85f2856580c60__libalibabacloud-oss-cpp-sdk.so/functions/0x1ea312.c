// 功能：实现 __make_move_if_noexcept_iterator<AlibabaCloud::OSS::InventoryOptionalField,std::move_iterator<Ali…：复制、移动或整理数据；调用 std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*> >、std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>>、move_iterator。
// 名称：__make_move_if_noexcept_iterator<AlibabaCloud::OSS::InventoryOptionalField,std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>>
// 地址：0x1ea312
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>
   std::__make_move_if_noexcept_iterator<AlibabaCloud::OSS::InventoryOptionalField,
   std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>
   >(AlibabaCloud::OSS::InventoryOptionalField*) */

undefined4
std::
__make_move_if_noexcept_iterator<AlibabaCloud::OSS::InventoryOptionalField,std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>>
          (InventoryOptionalField *param_1)

{
  undefined4 local_c;

  move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>::move_iterator
            ((move_iterator<AlibabaCloud::OSS::InventoryOptionalField*> *)&local_c,param_1);
  return local_c;
}
