// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：_M_clear
// 地址：0x38b2e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<webrtc::ProcessingComponent*,
   std::allocator<webrtc::ProcessingComponent*> >::_M_clear() */

void __thiscall
std::__cxx11::_List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>
::_M_clear(_List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>
           *this)

{
  _List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>> *p_Var1;
  _List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>> *p_Var2;

  p_Var1 = *(_List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>
             **)this;
  while (this != p_Var1) {
    p_Var2 = *(_List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>
               **)p_Var1;
    operator_delete(p_Var1);
    p_Var1 = p_Var2;
  }
  return;
}
