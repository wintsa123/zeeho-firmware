// 功能：实现 __invoke<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_b…：解析输入并执行相应处理流程；调用 __type___。
// 名称：__invoke<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>
// 地址：0x17e322
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__invoke_result<void
   (std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*), std::__future_base::_State_baseV2*,
   std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*>::type std::__invoke<void
   (std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*), std::__future_base::_State_baseV2*,
   std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*>(void
   (std::__future_base::_State_baseV2::*&&)(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*), std::__future_base::_State_baseV2*&&,
   std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*&&, bool*&&) */

void std::
     __invoke<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>
               (_func_void_function_ptr_bool_ptr *param_1,_State_baseV2 **param_2,function **param_3
               ,bool **param_4)

{
  _std____future_base___State_baseV2_____std__forward<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*)>_std__remove_reference<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*)>__type___
            ((function *)param_1,(bool *)param_2);
  forward<std::__future_base::_State_baseV2*>((type *)param_2);
  forward<std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*>
            ((type *)param_3);
  forward<bool*>((type *)param_4);
  __invoke_impl<void,void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>
            ();
  return;
}
