// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0005df0c
// 地址：0x5df0c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0005df0c(int param_1)

{
  if (7 < param_1 - 1U) {
    return 0;
  }
  if (param_1 == 8) {
    param_1 = 7;
  }
  return param_1;
}
