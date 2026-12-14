// 功能：实现 std::call_once：构造 lambda 包装并调用一次性初始化通道，若失败则抛出 system_error。
// 名称：call_once<std::function<void()>const&>
// 地址：0x3ae1b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::call_once<std::function<void ()> const&>(std::once_flag&, std::function<void ()>
   const&) */

void std::call_once<std::function<void()>const&>(once_flag *param_1,function *param_2)

{
  _lambda___1_ *p_Var1;
  undefined4 *puVar2;
  _func_void *p_Var3;
  function *local_1c;
  _lambda___2_ a_Stack_18 [4];
  int local_14;

  local_1c = param_2;
  p_Var1 = __addressof<std::call_once<std::function<void()>const&>(std::once_flag&,std::function<void()>const&)::_lambda()_1_>
                     ((function *)&local_1c);
  puVar2 = (undefined4 *)__tls_get_addr(&PTR_00670a54);
  *puVar2 = p_Var1;
  p_Var3 = call_once(std::once_flag&,std::function_const&)::{lambda()#2}::
           operator_cast_to_function_pointer(a_Stack_18);
  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006709f4);
  *puVar2 = p_Var3;
  local_14 = FUN_003a35b6(param_1,__once_proxy);
  if (local_14 != 0) {
    std::__throw_system_error(local_14);
  }
  return;
}
