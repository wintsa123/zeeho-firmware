// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x55555555，返回处理结果。
// 名称：FUN_414faa2c
// 地址：0x414faa2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414faa2c(float param_1)

{
  float fVar1;

  fVar1 = -1.0;
  if (0.0 <= param_1) {
    fVar1 = 1.0;
  }
  return (int)(fVar1 * param_1) * -0x55555555;
}
