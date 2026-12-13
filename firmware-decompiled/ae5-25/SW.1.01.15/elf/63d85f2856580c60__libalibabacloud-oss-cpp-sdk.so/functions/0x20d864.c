// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x20d864
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField const*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >::TEMPNAMEPLACEHOLDERVALUE() const
    */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
::operator*(__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
            *this)

{
  return *(undefined4 *)this;
}
