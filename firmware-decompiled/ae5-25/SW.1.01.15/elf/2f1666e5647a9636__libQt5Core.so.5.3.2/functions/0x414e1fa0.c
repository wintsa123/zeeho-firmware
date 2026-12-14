// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415181ea，包含循环遍历，读写参数对象字段。
// 名称：FUN_414e1fa0
// 地址：0x414e1fa0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e1fa0(int *param_1,int param_2,undefined4 param_3)

{
  int *local_20;
  int iStack_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  FUN_415181ea(&local_20);
  *param_1 = (int)local_20;
  param_1[1] = iStack_1c;
  *param_1 = (int)local_20 + param_2 / 1000;
  param_1[1] = (param_2 % 1000) * 1000000 + iStack_1c;
  while (999999999 < param_1[1]) {
    param_1[1] = param_1[1] + -1000000000;
    *param_1 = *param_1 + 1;
  }
  while (param_1[1] < 0) {
    param_1[1] = param_1[1] + 1000000000;
    *param_1 = *param_1 + -1;
  }
  return;
}
