// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b65510。
// 名称：FUN_41b6568c
// 地址：0x41b6568c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6568c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 param_6)

{
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;

  local_a8 = *param_2;
  local_a4 = param_2[1];
  local_b0 = *param_3;
  local_ac = param_3[1];
  local_b8 = *param_4;
  local_b4 = param_4[1];
  local_c0 = *param_5;
  local_bc = param_5[1];
  FUN_41b65510(param_1,&local_c0,6,param_6);
  return;
}
