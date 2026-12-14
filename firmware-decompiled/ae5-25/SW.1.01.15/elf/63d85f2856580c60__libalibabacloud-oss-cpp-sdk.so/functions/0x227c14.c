// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 std::thread::_State::~_State，操作全局量 PTR_FUN_00227c14_1_00272330，返回处理结果。
// 名称：FUN_00227c14
// 地址：0x227c14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_State * FUN_00227c14(_State *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00227c14_1_00272330;
  std::thread::_State::~_State(param_1);
  return param_1;
}
