// 功能：std::call_once 内部 lambda：把 future 状态对象的成员函数与 setter 绑定为可调用对象，供 call_once 执行。
// 名称：operator()
// 地址：0x3fbb9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::call_once<void
   (std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*), std::__future_base::_State_baseV2*,
   std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*>(std::once_flag&, void
   (std::__future_base::_State_baseV2::*&&)(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*), std::__future_base::_State_baseV2*&&,
   std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*&&,
   bool*&&)::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall
std::
call_once<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>(std::once_flag&,void(std::__future_base::_State_baseV2::*&&)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*&&,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*&&,bool*&&)
::{lambda()#1}::operator()(_lambda___1_ *this)

{
  _func_void_function_ptr_bool_ptr *extraout_r0;
  _State_baseV2 **pp_Var1;
  function **ppfVar2;
  bool **ppbVar3;
  bool *in_r1;

  _std____future_base___State_baseV2_____std__forward<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*)>_std__remove_reference<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*)>__type___
            (*(function **)this,in_r1);
  pp_Var1 = forward<std::__future_base::_State_baseV2*>(*(type **)(this + 4));
  ppfVar2 = forward<std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*>
                      (*(type **)(this + 8));
  ppbVar3 = forward<bool*>(*(type **)(this + 0xc));
  __invoke<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>
            (extraout_r0,pp_Var1,ppfVar2,ppbVar3);
  return;
}
