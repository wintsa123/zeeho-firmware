// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 std::thread::_State::_State、FUN_00227b32、FUN_00227b48，操作全局量 PTR_FUN_00227c14_1_00272330，读写参数对象字段，返回处理结果。
// 名称：FUN_00227b68
// 地址：0x227b68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_State * FUN_00227b68(_State *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::thread::_State::_State(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00227c14_1_00272330;
  uVar1 = FUN_00227b32(param_2);
  FUN_00227b48(param_1 + 4,uVar1);
  return param_1;
}
