// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b9ce24
// 地址：0x41b9ce24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9ce24(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  if (*param_2 < *param_3) {
    *param_1 = *param_3;
  }
  else {
    *param_1 = *param_2;
  }
  if (param_3[2] < param_2[2]) {
    param_1[2] = param_3[2];
  }
  else {
    param_1[2] = param_2[2];
  }
  iVar1 = param_2[3];
  iVar2 = param_3[3];
  if (param_2[1] < param_3[1]) {
    param_1[1] = param_3[1];
  }
  else {
    param_1[1] = param_2[1];
  }
  if (iVar2 < iVar1) {
    param_1[3] = iVar2;
  }
  else {
    param_1[3] = iVar1;
  }
  return;
}
