// 功能：实现 _M_set_delayed_result：设置、写入或发送数据；调用 std::__future_base::_State_baseV2::_M_set_delayed_result、operator_new、_Make_ready::_Make_ready、std::default_delete<std::__future_base::_State_baseV2::_Make_ready>,void>、__addressof<bool>，根据条件分支处理，返回处理结果。
// 名称：_M_set_delayed_result
// 地址：0x17b82c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::_M_set_delayed_result(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>,
   std::weak_ptr<std::__future_base::_State_baseV2>) */

void __thiscall
std::__future_base::_State_baseV2::_M_set_delayed_result
          (_State_baseV2 *this,function *param_2,weak_ptr *param_3)

{
  _Make_ready *this_00;
  int iVar1;
  type *ptVar2;
  unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
  auStack_34 [7];
  bool local_2d;
  code *local_2c;
  undefined4 uStack_28;
  code *local_24;
  undefined4 local_20;
  _State_baseV2 *local_1c;
  function *local_18;
  bool *local_14;

  local_2d = false;
  this_00 = operator_new(0x10);
  _Make_ready::_Make_ready(this_00);
  unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
  ::unique_ptr<std::default_delete<std::__future_base::_State_baseV2::_Make_ready>,void>
            (auStack_34,this_00);
  local_24 = _M_do_set;
  local_20 = 0;
  local_2c = _M_do_set;
  uStack_28 = 0;
  local_1c = this;
  local_18 = __addressof<std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>>
                       (param_2);
  local_14 = __addressof<bool>(&local_2d);
  call_once<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>
            ((once_flag *)(this + 0x10),(_func_void_function_ptr_bool_ptr *)&local_2c,&local_1c,
             &local_18,&local_14);
  if (local_2d != true) {
    std::__throw_future_error(2);
  }
  iVar1 = unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
          ::operator->(auStack_34);
  ptVar2 = move<std::weak_ptr<std::__future_base::_State_baseV2>&>(param_3);
  weak_ptr<std::__future_base::_State_baseV2>::operator=
            ((weak_ptr<std::__future_base::_State_baseV2> *)(iVar1 + 8),(weak_ptr *)ptVar2);
  unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
  ::operator->(auStack_34);
  std::__future_base::_State_baseV2::_Make_ready::_M_set();
  unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
  ::release(auStack_34);
  unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
  ::~unique_ptr(auStack_34);
  return;
}
