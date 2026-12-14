// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415492fe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4153f5de
// 地址：0x4153f5de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153f5de(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;

  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_415492fe();
    *(undefined4 *)(param_1 + 0x14) = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_415492fe();
    *(undefined4 *)(param_1 + 0x1c) = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_415492fe();
    *(undefined4 *)(param_1 + 0x20) = 0;
    param_2 = extraout_r1_01;
    param_3 = extraout_r2_01;
  }
  FUN_415492fe(param_1,param_2,param_3,param_4);
  return;
}
