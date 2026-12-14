// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00034180
// 地址：0x34180
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

bool FUN_00034180(int param_1,int param_2)

{
  if (param_1 - 2U < 2) {
    return param_2 - 500U < 10;
  }
  return false;
}
