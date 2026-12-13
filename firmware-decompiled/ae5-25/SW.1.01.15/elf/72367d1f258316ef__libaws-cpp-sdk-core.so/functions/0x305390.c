// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::__future_base::_State_baseV2::_Setter<void,void>const>
// 地址：0x305390
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Setter * std::__addressof<std::__future_base::_State_baseV2::_Setter<void,void>const>
                    (_Setter *param_1)

{
  _Setter *p_Var1;

  p_Var1 = __addressof<std::__future_base::_State_baseV2::_Setter<void,void>const>(param_1);
  return p_Var1;
}
