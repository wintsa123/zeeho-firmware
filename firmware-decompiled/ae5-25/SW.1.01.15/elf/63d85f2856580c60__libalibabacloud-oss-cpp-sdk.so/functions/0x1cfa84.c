// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cf9a0、FUN_001cff10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001cfa84
// 地址：0x1cfa84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001cfa84(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_3 + 4) == *(int *)(param_1 + 4)) {
    if (param_1 == *(int *)(param_2 + 8)) {
      if (param_2 != param_3) {
        if (*(int *)(param_2 + 0x28) == 0) {
          param_3 = FUN_001cf9a0(param_1,param_3);
        }
        else {
          FUN_001cff10(param_1,param_3);
          *(int *)(param_3 + 0x24) = param_2;
          *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_2 + 0x28);
          *(int *)(*(int *)(param_2 + 0x28) + 0x24) = param_3;
          *(int *)(param_2 + 0x28) = param_3;
          *(int *)(param_3 + 8) = param_1;
        }
      }
    }
    else {
      param_3 = 0;
    }
  }
  else {
    param_3 = 0;
  }
  return param_3;
}
