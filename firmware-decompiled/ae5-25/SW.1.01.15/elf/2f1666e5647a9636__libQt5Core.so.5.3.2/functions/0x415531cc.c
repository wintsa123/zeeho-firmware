// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41552dd0、FUN_41552e18、FUN_41553062、FUN_415527ee。
// 名称：FUN_415531cc
// 地址：0x415531cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415531cc(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];

  FUN_41552dd0(auStack_30,param_3);
  FUN_41552e18(param_3,param_1);
  FUN_41552dd0(auStack_24,auStack_30);
  FUN_41553062(param_1,0,(param_2 - param_1 >> 2) * -0x55555555,auStack_24,*param_4);
  FUN_415527ee(auStack_24);
  FUN_415527ee(auStack_30);
  return;
}
