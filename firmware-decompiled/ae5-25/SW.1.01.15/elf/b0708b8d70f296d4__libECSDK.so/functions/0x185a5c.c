// 功能：功能未能确认；可见对 _State 的调用。
// 名称：FUN_00185a5c
// 地址：0x185a5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_State * FUN_00185a5c(_State *param_1)

{
  *(undefined **)param_1 = &DAT_0031810c;
  std::thread::_State::~_State(param_1);
  return param_1;
}
