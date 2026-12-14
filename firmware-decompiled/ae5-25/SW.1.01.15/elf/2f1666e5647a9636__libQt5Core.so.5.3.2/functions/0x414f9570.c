// 功能：内部函数：作为内部辅助例程执行数据处理；调用 powf，根据条件分支处理，返回处理结果。
// 名称：FUN_414f9570
// 地址：0x414f9570
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_414f9570(float param_1)

{
  if ((param_1 != 0.0) && (param_1 != 1.0)) {
    param_1 = powf(2.0,(param_1 - 1.0) * 10.0);
    param_1 = param_1 - 0.001;
  }
  return param_1;
}
