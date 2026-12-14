// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_41b56cfe
// 地址：0x41b56cfe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41b56cfe(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;

  fVar1 = 1.0 - param_1;
  fVar3 = param_2[4] * param_1 + param_2[2] * fVar1;
  fVar2 = param_2[5] * param_1 + param_2[3] * fVar1;
  return CONCAT44((param_1 * fVar2 + (param_2[3] * param_1 + fVar1 * param_2[1]) * fVar1) * fVar1 +
                  ((param_2[5] * fVar1 + param_1 * param_2[7]) * param_1 + fVar1 * fVar2) * param_1,
                  (param_1 * fVar3 + (param_2[2] * param_1 + fVar1 * *param_2) * fVar1) * fVar1 +
                  ((param_2[4] * fVar1 + param_1 * param_2[6]) * param_1 + fVar1 * fVar3) * param_1)
  ;
}
