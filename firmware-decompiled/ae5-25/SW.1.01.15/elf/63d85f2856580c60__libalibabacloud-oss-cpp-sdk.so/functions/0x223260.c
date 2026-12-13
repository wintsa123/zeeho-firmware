// 功能：功能未能确认；可见对 _State 的调用。
// 名称：FUN_00223260
// 地址：0x223260
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_State * FUN_00223260(_State *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00223260_1_0027231c;
  std::thread::_State::~_State(param_1);
  return param_1;
}
