// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e354，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_2 + 0x38 处的函数指针间接调用。
// 名称：FUN_0001c918
// 地址：0x1c918
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001c918(undefined4 param_1,int *param_2)

{
  undefined8 local_28;
  undefined8 local_20;

  if (param_2 == (int *)0x0) {
    return;
  }
  local_28 = 0;
  (**(code **)(*param_2 + 0x38))(param_2,param_1,4,0,&local_28);
  if (local_28._4_4_ != 0 || (int)local_28 != 0) {
    FUN_0003e354(param_1,4,(int)local_28,local_28._4_4_);
  }
  local_20 = 0;
  (**(code **)(*param_2 + 0x38))(param_2,param_1,5,0,&local_20);
  if (local_20._4_4_ != 0 || (int)local_20 != 0) {
    FUN_0003e354(param_1,5,(int)local_20,local_20._4_4_);
  }
  return;
}
