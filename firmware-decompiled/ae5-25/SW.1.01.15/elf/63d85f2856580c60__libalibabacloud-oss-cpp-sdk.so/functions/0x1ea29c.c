// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,AlibabaCloud::OSS::InventoryOptionalField*>
// 地址：0x1ea29c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001ea2be */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryOptionalField*
   std::copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField const*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >,
   AlibabaCloud::OSS::InventoryOptionalField*>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField
   const*, std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField const*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >,
   AlibabaCloud::OSS::InventoryOptionalField*) */

InventoryOptionalField *
std::
copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,AlibabaCloud::OSS::InventoryOptionalField*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  InventoryOptionalField *pIVar2;

  __miter_base<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>>
            (param_1);
  uVar1 = __miter_base<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>>
                    (param_2);
  pIVar2 = __copy_move_a2<false,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,AlibabaCloud::OSS::InventoryOptionalField*>
                     (uVar1,uVar1,param_3);
  return pIVar2;
}
