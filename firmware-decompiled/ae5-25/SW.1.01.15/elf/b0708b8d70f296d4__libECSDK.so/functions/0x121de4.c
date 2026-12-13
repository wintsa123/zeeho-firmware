// 功能：析构 _Sp_counted_ptr_inplace 对象。
// 名称：~_Sp_counted_ptr_inplace
// 地址：0x121de4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<CarbitECSDK::ECCustomManager::CustomDataResponseItem,
   std::allocator<CarbitECSDK::ECCustomManager::CustomDataResponseItem>,
   (__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace() */

_Sp_counted_ptr_inplace<CarbitECSDK::ECCustomManager::CustomDataResponseItem,std::allocator<CarbitECSDK::ECCustomManager::CustomDataResponseItem>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<CarbitECSDK::ECCustomManager::CustomDataResponseItem,std::allocator<CarbitECSDK::ECCustomManager::CustomDataResponseItem>,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_ptr_inplace
          (_Sp_counted_ptr_inplace<CarbitECSDK::ECCustomManager::CustomDataResponseItem,std::allocator<CarbitECSDK::ECCustomManager::CustomDataResponseItem>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  operator_delete(this);
  return this;
}
