// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41b9c780
// 地址：0x41b9c780
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

float * FUN_41b9c780(float *param_1,float *param_2,float *param_3)

{
  if (*param_3 < *param_2) {
    param_2 = param_3;
  }
  if (*param_1 < *param_2) {
    param_1 = param_2;
  }
  return param_1;
}
