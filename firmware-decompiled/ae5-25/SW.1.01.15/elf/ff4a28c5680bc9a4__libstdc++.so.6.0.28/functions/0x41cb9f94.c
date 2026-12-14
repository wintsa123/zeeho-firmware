// 功能：实现 _M_set：设置、写入或发送数据；调用 std::__future_base::_State_baseV2::_Make_ready::_M_set、__at_thread_exit，读写参数对象字段，返回处理结果。
// 名称：_M_set
// 地址：0x41cb9f94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::_Make_ready::_M_set() */

void __thiscall std::__future_base::_State_baseV2::_Make_ready::_M_set(_Make_ready *this)

{
  *(code **)(this + 4) = _S_run;
  __at_thread_exit((__at_thread_exit_elt *)this);
  return;
}
