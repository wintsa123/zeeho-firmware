// 功能：功能未能确认；可见对 _M_erase 的调用。
// 名称：_M_erase
// 地址：0x1838a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<CarbitECSDK::ECDelayEvent*, CarbitECSDK::ECDelayEvent*,
   std::_Identity<CarbitECSDK::ECDelayEvent*>, std::less<CarbitECSDK::ECDelayEvent*>,
   std::allocator<CarbitECSDK::ECDelayEvent*>
   >::_M_erase(std::_Rb_tree_node<CarbitECSDK::ECDelayEvent*>*) */

void __thiscall
std::
_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
::_M_erase(_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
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
