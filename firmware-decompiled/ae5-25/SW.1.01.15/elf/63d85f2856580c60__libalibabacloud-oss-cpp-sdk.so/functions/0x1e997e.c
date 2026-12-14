// 功能：实现 _M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const…：初始化、分配或创建对象并建立所需关联；调用 std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > > >、std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>>、_M_alloc…
// 名称：_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>>
// 地址：0x1e997e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001e99a8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* AlibabaCloud::OSS::InventoryOptionalField* std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField
   const*, std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > > >(unsigned int,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField const*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField const*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >) */

InventoryOptionalField * __thiscall
std::
vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>>
          (vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
           *this,uint param_1,undefined4 param_3,undefined4 param_4)

{
  InventoryOptionalField *pIVar1;
  undefined4 uVar2;

  pIVar1 = (InventoryOptionalField *)
           _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
           ::_M_allocate((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                          *)this,param_1);
  uVar2 = _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
          ::_M_get_Tp_allocator
                    ((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                      *)this);
  __uninitialized_copy_a<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
            (uVar2,param_4,pIVar1,uVar2);
  return pIVar1;
}
