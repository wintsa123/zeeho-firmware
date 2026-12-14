// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cosf，根据条件分支处理。
// 名称：FUN_414f940e
// 地址：0x414f940e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f940e(float param_1)

{
  if (param_1 != 1.0) {
    cosf(param_1 * 1.5707964);
  }
  return;
}
