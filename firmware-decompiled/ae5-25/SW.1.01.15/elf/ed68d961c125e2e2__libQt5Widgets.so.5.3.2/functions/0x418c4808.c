// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c475e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c4808
// 地址：0x418c4808
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c4808(int param_1,int param_2,int param_3)

{
  if ((*(int *)(param_1 + 0x28) == param_2) && (*(int *)(param_1 + 0x2c) == param_3)) {
    return;
  }
  *(int *)(param_1 + 0x28) = param_2;
  *(int *)(param_1 + 0x2c) = param_3;
  FUN_418c475e();
  return;
}
