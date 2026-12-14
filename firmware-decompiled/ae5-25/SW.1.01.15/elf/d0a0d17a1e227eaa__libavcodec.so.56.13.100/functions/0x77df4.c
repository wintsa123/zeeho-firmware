// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00077df4
// 地址：0x77df4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00077df4(float param_1,float param_2,float *param_3,float *param_4,float *param_5,
                 int param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;

  if (0 < param_6) {
    pfVar1 = param_4 + param_6;
    do {
      fVar3 = *param_5;
      param_5 = param_5 + 1;
      fVar2 = *param_4;
      param_4 = param_4 + 1;
      *param_3 = fVar3 * param_2 + fVar2 * param_1;
      param_3 = param_3 + 1;
    } while (pfVar1 != param_4);
  }
  return;
}
