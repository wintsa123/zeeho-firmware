// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shared_ptr、std::__future_base::_State_baseV2::_S_check<std::__future_base::_State_baseV2>、std::__future_base::_State_baseV2::_M_set_retrieved_flag。
// 名称：FUN_00180698
// 地址：0x180698
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

shared_ptr<std::__future_base::_State_baseV2> *
FUN_00180698(shared_ptr<std::__future_base::_State_baseV2> *param_1,shared_ptr *param_2)

{
  _State_baseV2 *this;

  std::shared_ptr<std::__future_base::_State_baseV2>::shared_ptr(param_1,param_2);
  std::__future_base::_State_baseV2::_S_check<std::__future_base::_State_baseV2>
            ((shared_ptr *)param_1);
  this = (_State_baseV2 *)
         std::
         __shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
         ::operator->((__shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_1);
  std::__future_base::_State_baseV2::_M_set_retrieved_flag(this);
  return param_1;
}
