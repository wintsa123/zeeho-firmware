// 功能：promise：设置 value。
// 名称：set_value
// 地址：0x3fb9c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::promise<void>::set_value() */

void __thiscall std::promise<void>::set_value(promise<void> *this)

{
  _State_baseV2 *p_Var1;
  undefined4 uVar2;
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  afStack_20 [20];

  p_Var1 = (_State_baseV2 *)
           __shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)this);
  uVar2 = __future_base::_State_baseV2::__setter<void>((promise *)this);
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  ::function<std::__future_base::_State_baseV2::_Setter<void,void>,void,void>(afStack_20,uVar2);
  __future_base::_State_baseV2::_M_set_result(p_Var1,afStack_20,0);
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  ::~function(afStack_20);
  return;
}
