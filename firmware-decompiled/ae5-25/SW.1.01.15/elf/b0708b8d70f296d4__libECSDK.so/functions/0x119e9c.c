// 功能：功能未能确认；可见对 _M_erase 的调用。
// 名称：_M_erase
// 地址：0x119e9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<CarbitECSDK::ECTransportType, std::pair<CarbitECSDK::ECTransportType const,
   CarbitECSDK::UsbTransport*>, std::_Select1st<std::pair<CarbitECSDK::ECTransportType const,
   CarbitECSDK::UsbTransport*> >, std::less<CarbitECSDK::ECTransportType>,
   std::allocator<std::pair<CarbitECSDK::ECTransportType const, CarbitECSDK::UsbTransport*> >
   >::_M_erase(std::_Rb_tree_node<std::pair<CarbitECSDK::ECTransportType const,
   CarbitECSDK::UsbTransport*> >*) */

void __thiscall
std::
_Rb_tree<CarbitECSDK::ECTransportType,std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>,std::_Select1st<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>,std::less<CarbitECSDK::ECTransportType>,std::allocator<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>>
::_M_erase(_Rb_tree<CarbitECSDK::ECTransportType,std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>,std::_Select1st<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>,std::less<CarbitECSDK::ECTransportType>,std::allocator<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  do {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    operator_delete(param_1);
    param_1 = p_Var1;
  } while (p_Var1 != (_Rb_tree_node *)0x0);
  return;
}
