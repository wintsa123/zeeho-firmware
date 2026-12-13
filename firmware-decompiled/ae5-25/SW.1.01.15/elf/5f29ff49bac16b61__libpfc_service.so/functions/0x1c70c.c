// 功能：通过过程链接表转发对 std::_Rb_tree::_M_erase 的调用。
// 名称：_M_erase
// 地址：0x1c70c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<spplfctrl::PFCCallbackType_e,std::pair<spplfctrl::PFCCallbackType_e_const,int>,std::_Select1st<std::pair<spplfctrl::PFCCallbackType_e_const,int>>,std::less<spplfctrl::PFCCallbackType_e>,std::allocator<std::pair<spplfctrl::PFCCallbackType_e_const,int>>>
::_M_erase(_Rb_tree<spplfctrl::PFCCallbackType_e,std::pair<spplfctrl::PFCCallbackType_e_const,int>,std::_Select1st<std::pair<spplfctrl::PFCCallbackType_e_const,int>>,std::less<spplfctrl::PFCCallbackType_e>,std::allocator<std::pair<spplfctrl::PFCCallbackType_e_const,int>>>
           *this,_Rb_tree_node *param_1)

{
  _M_erase(this,param_1);
  return;
}
