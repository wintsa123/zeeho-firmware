// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，反编译提示：通过 param_1 + 0x90 处的函数指针间接调用。
// 名称：FUN_0001a0e0
// 地址：0x1a0e0
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001a0e0(int param_1,int *param_2,int param_3,int param_4)

{
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_34 = param_2[1];
  local_38 = *param_2;
  local_30 = (param_2[2] - local_38) + 1;
  local_2c = (param_2[3] - local_34) + 1;
  (**(code **)(param_1 + 0x90))(param_1,param_1,&local_38,local_38 + param_3,local_34 + param_4);
  local_28 = local_38 + param_3;
  local_20 = param_2[2] + param_3;
  local_24 = local_34 + param_4;
  local_1c = param_4 + param_2[3];
  (**(code **)(param_1 + 0x50))(param_1,&local_28,2);
  return;
}
