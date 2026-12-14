// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_4198baea
// 地址：0x4198baea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_4198baea(float *param_1)

{
  float fVar1;
  float fVar2;

  fVar2 = *param_1;
  fVar1 = param_1[1];
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  return fVar1 + fVar2;
}
