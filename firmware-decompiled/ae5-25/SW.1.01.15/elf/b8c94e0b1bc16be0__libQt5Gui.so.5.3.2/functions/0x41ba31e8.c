// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba31e8
// 地址：0x41ba31e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41ba31e8(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;

  fVar2 = *param_1 * *(float *)(param_2 + 0x18);
  fVar3 = (*param_1 + param_1[2]) * *(float *)(param_2 + 0x18);
  if (fVar2 < fVar3) {
    fVar3 = fVar2;
  }
  fVar1 = param_1[1] * *(float *)(param_2 + 0x1c);
  fVar2 = (param_1[1] + param_1[3]) * *(float *)(param_2 + 0x1c);
  if (fVar1 < fVar2) {
    fVar2 = fVar1;
  }
  return fVar3 + fVar2 + *(float *)(param_2 + 0x20) < 0.0001;
}
