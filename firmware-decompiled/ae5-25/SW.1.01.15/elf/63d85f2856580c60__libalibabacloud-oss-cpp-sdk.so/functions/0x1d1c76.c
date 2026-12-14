// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d1efa、FUN_001d3508，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001d1c76
// 地址：0x1d1c76
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d1c76(int *param_1,int param_2)

{
  undefined1 auStack_f8 [240];

  if (param_2 == 0) {
    FUN_001d1efa(auStack_f8,stdout,0,0);
    (**(code **)(*param_1 + 0x38))(param_1,auStack_f8);
    FUN_001d3508(auStack_f8);
  }
  else {
    (**(code **)(*param_1 + 0x38))(param_1,param_2);
  }
  return;
}
