// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0xf6948
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<CarbitECSDK::ABuffer, std::allocator<CarbitECSDK::ABuffer>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<CarbitECSDK::ABuffer,std::allocator<CarbitECSDK::ABuffer>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<CarbitECSDK::ABuffer,std::allocator<CarbitECSDK::ABuffer>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  CarbitECSDK::ABuffer::~ABuffer((ABuffer *)(this + 0xc));
  return;
}
