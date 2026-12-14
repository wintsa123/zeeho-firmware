// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QLineF::angle，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba06dc
// 地址：0x41ba06dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41ba06dc(QLineF *param_1)

{
  float fVar1;

  fVar1 = (float)QLineF::angle(param_1);
  if (0.0 < *(float *)(param_1 + 0xc) - *(float *)(param_1 + 4)) {
    fVar1 = 360.0 - fVar1;
  }
  return fVar1;
}
