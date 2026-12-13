// 功能：功能未能确认；可见对 std::__future_base::_State_baseV2::_M_set_result、function 的调用。
// 名称：FUN_001b339c
// 地址：0x1b339c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b339c(_State_baseV2 *param_1)

{
  _State_baseV2 *local_2c;
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  afStack_28 [16];
  undefined4 local_18;
  undefined4 uStack_14;

  local_2c = param_1;
  FUN_001b39d4(&local_18,param_1 + 0x14,&local_2c);
  FUN_001b3a00(afStack_28,local_18,uStack_14);
  std::__future_base::_State_baseV2::_M_set_result(param_1,afStack_28,0);
  std::
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  ::~function(afStack_28);
  return;
}
