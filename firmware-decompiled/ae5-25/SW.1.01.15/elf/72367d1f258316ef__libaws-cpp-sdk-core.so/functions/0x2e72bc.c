// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::__future_base::_State_baseV2::_Setter<void,void>&>
// 地址：0x2e72bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<std::__future_base::_State_baseV2::_Setter<void,void>&>(_Setter *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::__future_base::_State_baseV2::_Setter<void,void>&>(param_1);
  return ptVar1;
}
