// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41b3c3a0
// 地址：0x41b3c3a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41b3c3a0(float param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  if (iVar1 == 1) {
    return (float)param_2[1];
  }
  if (iVar1 == 2) {
    return (param_1 * (float)param_2[1]) / 100.0;
  }
  if (iVar1 != 0) {
    param_1 = -1.0;
  }
  return param_1;
}
