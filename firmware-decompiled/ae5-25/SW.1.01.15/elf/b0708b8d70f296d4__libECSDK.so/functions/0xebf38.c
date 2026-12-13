// 功能：功能未能确认；可见对 _State 的调用。
// 名称：FUN_000ebf38
// 地址：0xebf38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_State * FUN_000ebf38(_State *param_1)

{
  *(undefined **)param_1 = &DAT_00318010;
  std::thread::_State::~_State(param_1);
  return param_1;
}
