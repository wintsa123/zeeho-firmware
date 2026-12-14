// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1fe，返回处理结果。
// 名称：FUN_00077b70
// 地址：0x77b70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00077b70(int param_1)

{
  param_1 = param_1 + 0x3a;
  if (0xfe < param_1) {
    param_1 = param_1 * 3 + -0x1fe;
  }
  return param_1;
}
