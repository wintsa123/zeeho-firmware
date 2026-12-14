// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 std::thread::_State::_State、FUN_0022273a、FUN_00222750，操作全局量 PTR_FUN_00223260_1_0027231c，读写参数对象字段，返回处理结果。
// 名称：FUN_00222770
// 地址：0x222770
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_State * FUN_00222770(_State *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::thread::_State::_State(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00223260_1_0027231c;
  uVar1 = FUN_0022273a(param_2);
  FUN_00222750(param_1 + 4,uVar1);
  return param_1;
}
