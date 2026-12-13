// 功能：_Sp_counted_ptr_inplace：查询对象的删除器。
// 名称：_M_get_deleter
// 地址：0x121df4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<CarbitECSDK::ECCustomManager::CustomDataResponseItem,
   std::allocator<CarbitECSDK::ECCustomManager::CustomDataResponseItem>,
   (__gnu_cxx::_Lock_policy)2>::_M_get_deleter(std::type_info const&) */

_Sp_counted_ptr_inplace<CarbitECSDK::ECCustomManager::CustomDataResponseItem,std::allocator<CarbitECSDK::ECCustomManager::CustomDataResponseItem>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<CarbitECSDK::ECCustomManager::CustomDataResponseItem,std::allocator<CarbitECSDK::ECCustomManager::CustomDataResponseItem>,(__gnu_cxx::_Lock_policy)2>
::_M_get_deleter(_Sp_counted_ptr_inplace<CarbitECSDK::ECCustomManager::CustomDataResponseItem,std::allocator<CarbitECSDK::ECCustomManager::CustomDataResponseItem>,(__gnu_cxx::_Lock_policy)2>
                 *this,type_info *param_1)

{
  int iVar1;
  _Sp_counted_ptr_inplace<CarbitECSDK::ECCustomManager::CustomDataResponseItem,std::allocator<CarbitECSDK::ECCustomManager::CustomDataResponseItem>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;

  iVar1 = type_info::operator==(param_1,(type_info *)&_Sp_make_shared_tag::typeinfo);
  p_Var2 = (_Sp_counted_ptr_inplace<CarbitECSDK::ECCustomManager::CustomDataResponseItem,std::allocator<CarbitECSDK::ECCustomManager::CustomDataResponseItem>,(__gnu_cxx::_Lock_policy)2>
            *)0x0;
  if (iVar1 != 0) {
    p_Var2 = this + 0xc;
  }
  return p_Var2;
}
