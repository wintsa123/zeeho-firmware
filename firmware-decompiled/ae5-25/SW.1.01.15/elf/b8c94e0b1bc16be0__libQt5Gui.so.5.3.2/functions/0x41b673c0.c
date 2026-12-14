// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b673c0
// 地址：0x41b673c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b673c0(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;

  fVar5 = *(float *)(param_2 + 0x54);
  fVar1 = *(float *)(param_2 + 0x50);
  fVar3 = *(float *)(param_2 + 0x5c) - fVar5;
  fVar2 = *(float *)(param_2 + 0x58);
  param_1[3] = 0.0;
  param_1[1] = fVar3;
  fVar2 = fVar2 - fVar1;
  fVar4 = fVar3 * fVar3 + fVar2 * fVar2;
  *param_1 = fVar2;
  param_1[2] = fVar4;
  if (fVar4 != 0.0) {
    *param_1 = fVar2 / fVar4;
    param_1[1] = fVar3 / fVar4;
    param_1[3] = -(fVar5 * (fVar3 / fVar4)) + -((fVar2 / fVar4) * fVar1);
  }
  return;
}
