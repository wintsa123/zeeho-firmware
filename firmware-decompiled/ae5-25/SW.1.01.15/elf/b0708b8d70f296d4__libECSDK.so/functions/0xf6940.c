// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0xf6940
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<CarbitECSDK::AEvent, std::allocator<CarbitECSDK::AEvent>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<CarbitECSDK::AEvent,std::allocator<CarbitECSDK::AEvent>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<CarbitECSDK::AEvent,std::allocator<CarbitECSDK::AEvent>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  CarbitECSDK::AEvent::~AEvent((AEvent *)(this + 0x10));
  return;
}
