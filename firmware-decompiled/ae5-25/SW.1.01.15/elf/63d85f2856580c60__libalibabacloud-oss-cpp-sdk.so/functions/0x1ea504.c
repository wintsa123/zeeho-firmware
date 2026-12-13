// 功能：功能未能确认；可见对 base 的调用。
// 名称：__miter_base<AlibabaCloud::OSS::InventoryOptionalField*>
// 地址：0x1ea504
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)()))
   std::__miter_base<AlibabaCloud::OSS::InventoryOptionalField*>(std::move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>)
    */

InventoryOptionalField *
std::__miter_base<AlibabaCloud::OSS::InventoryOptionalField*>(undefined4 param_1)

{
  InventoryOptionalField *pIVar1;
  undefined4 local_c;

  local_c = param_1;
  pIVar1 = (InventoryOptionalField *)
           move_iterator<AlibabaCloud::OSS::InventoryOptionalField*>::base
                     ((move_iterator<AlibabaCloud::OSS::InventoryOptionalField*> *)&local_c);
  pIVar1 = __miter_base<AlibabaCloud::OSS::InventoryOptionalField*>(pIVar1);
  return pIVar1;
}
