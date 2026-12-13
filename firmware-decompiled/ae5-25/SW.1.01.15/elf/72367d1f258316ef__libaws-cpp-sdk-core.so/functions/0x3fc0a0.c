// 功能：功能未能确认。
// 名称：__setter<void>
// 地址：0x3fc0a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::_Setter<void, void>
   std::__future_base::_State_baseV2::__setter<void>(std::promise<void>*) */

promise * std::__future_base::_State_baseV2::__setter<void>(promise *param_1)

{
  _S_check<std::__future_base::_State_baseV2>((shared_ptr *)param_1);
  return param_1;
}
