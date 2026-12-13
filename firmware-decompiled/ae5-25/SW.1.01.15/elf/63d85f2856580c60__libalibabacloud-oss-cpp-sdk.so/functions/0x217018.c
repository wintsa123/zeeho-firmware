// 功能：功能未能确认；可见对 _State 的调用。
// 名称：FUN_00217018
// 地址：0x217018
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_State * FUN_00217018(_State *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00217018_1_002722f4;
  std::thread::_State::~_State(param_1);
  return param_1;
}
