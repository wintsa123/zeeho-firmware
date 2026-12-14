// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017893e、FUN_0017896a、std::move<std::weak_ptr<std::__future_base::_State_baseV2>&>、weak_ptr、std::__future_base::_State_baseV2::_M_set_delayed_result，读写参数对象字段。
// 名称：FUN_00178172
// 地址：0x178172
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00178172(_State_baseV2 *param_1,weak_ptr *param_2)

{
  type *ptVar1;
  _State_baseV2 *local_34;
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  afStack_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  weak_ptr<std::__future_base::_State_baseV2> awStack_18 [12];

  local_34 = param_1;
  FUN_0017893e(&local_20,param_1 + 0x14,&local_34);
  FUN_0017896a(afStack_30,local_20,uStack_1c);
  ptVar1 = std::move<std::weak_ptr<std::__future_base::_State_baseV2>&>(param_2);
  std::weak_ptr<std::__future_base::_State_baseV2>::weak_ptr(awStack_18,(weak_ptr *)ptVar1);
  std::__future_base::_State_baseV2::_M_set_delayed_result(param_1,afStack_30,awStack_18);
  std::weak_ptr<std::__future_base::_State_baseV2>::~weak_ptr(awStack_18);
  std::
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  ::~function(afStack_30);
  return;
}
