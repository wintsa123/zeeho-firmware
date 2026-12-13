// 功能：功能未能确认；可见对 swap、unique_ptr 的调用。
// 名称：_M_do_set
// 地址：0x3fb6e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::_M_do_set(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*) */

void __thiscall
std::__future_base::_State_baseV2::_M_do_set(_State_baseV2 *this,function *param_1,bool *param_2)

{
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  afStack_c [4];

  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  ::operator()(afStack_c);
  *param_2 = true;
  unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::swap
            ((unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
              *)(this + 4),(unique_ptr *)afStack_c);
  unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
  ~unique_ptr((unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
               *)afStack_c);
  return;
}
