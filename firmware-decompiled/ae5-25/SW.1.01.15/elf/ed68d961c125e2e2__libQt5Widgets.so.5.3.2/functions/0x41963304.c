// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41963304
// 地址：0x41963304
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41963304(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;

  if (((0.0 <= *param_1) && (fVar1 = *param_3, 0.0 <= fVar1)) && (fVar1 < *param_1)) {
    *param_1 = fVar1;
  }
  fVar1 = *param_2;
  if ((0.0 <= fVar1) &&
     (((fVar2 = *param_1, 0.0 <= fVar2 && (fVar1 < fVar2)) ||
      ((fVar2 = *param_3, 0.0 <= fVar2 && (fVar2 < fVar1)))))) {
    *param_2 = fVar2;
  }
  fVar1 = *param_1;
  if ((0.0 <= fVar1) && (fVar1 < *param_4)) {
    *param_4 = fVar1;
  }
  return;
}
