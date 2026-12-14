// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 VectorSignedToFloat、QVariant::QVariant，返回处理结果。
// 名称：FUN_414d6728
// 地址：0x414d6728
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_414d6728(float param_1,QVariant *param_2,int *param_3,int *param_4)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int local_28;
  int local_24;
  int iStack_20;
  int local_1c;

  fVar1 = (float)VectorSignedToFloat(param_4[1] - param_3[1],(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat(param_3[1],(byte)(in_fpscr >> 0x16) & 3);
  local_24 = (int)(fVar3 + fVar1 * param_1);
  fVar1 = (float)VectorSignedToFloat(param_4[2] - param_3[2],(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat(param_3[2],(byte)(in_fpscr >> 0x16) & 3);
  iStack_20 = (int)(fVar3 + fVar1 * param_1);
  fVar3 = (float)VectorSignedToFloat(param_4[3] - param_3[3],(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat(param_3[3],(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorSignedToFloat(*param_4 - *param_3,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(*param_3,(byte)(in_fpscr >> 0x16) & 3);
  local_1c = (int)(fVar4 + fVar3 * param_1);
  local_28 = (int)(fVar2 + fVar1 * param_1);
  QVariant::QVariant(param_2,(QRect *)&local_28);
  return param_2;
}
