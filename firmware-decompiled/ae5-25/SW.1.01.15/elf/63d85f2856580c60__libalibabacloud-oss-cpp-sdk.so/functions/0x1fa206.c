// 功能：实现 __make_move_if_noexcept_iterator<AlibabaCloud::OSS::InventoryConfiguration,std::move_iterator<Ali…：复制、移动或整理数据；调用 std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*> >、std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>>、move_iterator。
// 名称：__make_move_if_noexcept_iterator<AlibabaCloud::OSS::InventoryConfiguration,std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>>
// 地址：0x1fa206
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>
   std::__make_move_if_noexcept_iterator<AlibabaCloud::OSS::InventoryConfiguration,
   std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>
   >(AlibabaCloud::OSS::InventoryConfiguration*) */

undefined4
std::
__make_move_if_noexcept_iterator<AlibabaCloud::OSS::InventoryConfiguration,std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>>
          (InventoryConfiguration *param_1)

{
  undefined4 local_c;

  move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>::move_iterator
            ((move_iterator<AlibabaCloud::OSS::InventoryConfiguration*> *)&local_c,param_1);
  return local_c;
}
