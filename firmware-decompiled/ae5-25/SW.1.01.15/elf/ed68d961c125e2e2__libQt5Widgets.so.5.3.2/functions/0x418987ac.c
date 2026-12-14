// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractAnimation::currentTime、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418987ac
// 地址：0x418987ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_418987ac(int *param_1)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;

  iVar1 = QAbstractAnimation::currentTime();
  fVar3 = (float)VectorSignedToFloat(iVar1 - param_1[2],(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
  fVar2 = (float)VectorSignedToFloat(iVar1 - param_1[2],(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = fVar3 / fVar2;
  if (fVar3 <= 0.0) {
    fVar3 = 0.0;
  }
  return (float)param_1[5] + ((float)param_1[6] - (float)param_1[5]) * fVar3;
}
