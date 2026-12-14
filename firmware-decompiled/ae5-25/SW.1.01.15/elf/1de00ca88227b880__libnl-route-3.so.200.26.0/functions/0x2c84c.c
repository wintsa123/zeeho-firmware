// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param_2 + 0x2c 处的函数指针间接调用。
// 名称：FUN_0002c84c
// 地址：0x2c84c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c84c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(code **)(param_2 + 0x2c) != (code *)0x0) {
    (**(code **)(param_2 + 0x2c))(param_1,param_4);
  }
  return 0;
}
