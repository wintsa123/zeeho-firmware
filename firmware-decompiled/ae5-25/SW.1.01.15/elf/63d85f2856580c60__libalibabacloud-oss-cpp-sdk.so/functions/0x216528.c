// 功能：功能未能确认；可见对 std::thread::_State::_State 的调用。
// 名称：FUN_00216528
// 地址：0x216528
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_State * FUN_00216528(_State *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::thread::_State::_State(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00217018_1_002722f4;
  uVar1 = FUN_002164f2(param_2);
  FUN_00216508(param_1 + 4,uVar1);
  return param_1;
}
