// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00185a74
// 地址：0x185a74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_State * FUN_00185a74(_State *param_1)

{
  *(undefined **)param_1 = &DAT_0031810c;
  std::thread::_State::~_State(param_1);
  operator_delete(param_1);
  return param_1;
}
