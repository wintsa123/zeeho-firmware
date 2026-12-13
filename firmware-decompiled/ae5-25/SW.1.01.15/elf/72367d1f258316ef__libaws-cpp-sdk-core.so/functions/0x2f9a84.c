// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::call_once<std::function<void()>const&>(std::once_flag&,std::function<void()>const&)::{lambda()#1}>
// 地址：0x2f9a84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_lambda___1_ *
std::
__addressof<std::call_once<std::function<void()>const&>(std::once_flag&,std::function<void()>const&)::_lambda()_1_>
          (function *param_1)

{
  _lambda___1_ *p_Var1;

  p_Var1 = __addressof<std::call_once<std::function<void()>const&>(std::once_flag&,std::function<void()>const&)::_lambda()_1_>
                     (param_1);
  return p_Var1;
}
