// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4698e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b46c7c
// 地址：0x41b46c7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b46c7c(int *param_1)

{
  short sVar1;
  int *extraout_r2;
  int *extraout_r2_00;

  while( true ) {
    if (*(int *)(*param_1 + 4) + -1 <= param_1[1]) {
      return 1;
    }
    sVar1 = FUN_41b4698e();
    param_1 = extraout_r2;
    if ((sVar1 == 0x2a) &&
       (sVar1 = FUN_41b4698e(*extraout_r2,extraout_r2[1] + 1), param_1 = extraout_r2_00,
       sVar1 == 0x2f)) break;
    param_1[1] = param_1[1] + 1;
  }
  extraout_r2_00[1] = extraout_r2_00[1] + 2;
  return 1;
}
