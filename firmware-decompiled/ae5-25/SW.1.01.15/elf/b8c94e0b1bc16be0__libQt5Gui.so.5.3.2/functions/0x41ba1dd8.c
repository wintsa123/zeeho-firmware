// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41ba1dd8
// 地址：0x41ba1dd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba1dd8(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;

  fVar1 = param_2[1];
  *param_1 = *param_1 + *param_2;
  fVar2 = *param_2;
  param_1[1] = param_1[1] + fVar1;
  fVar1 = param_2[1];
  param_1[2] = param_1[2] + fVar2;
  param_1[3] = param_1[3] + fVar1;
  return;
}
