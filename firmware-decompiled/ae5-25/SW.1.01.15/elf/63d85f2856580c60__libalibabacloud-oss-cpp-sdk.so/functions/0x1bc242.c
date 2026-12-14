// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bbf8e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001bc242
// 地址：0x1bc242
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001bc242(int *param_1)

{
  if ((*param_1 != 0) && ((*(byte *)(param_1 + 1) & 3) == 1)) {
    FUN_001bbf8e(*param_1,((uint)param_1[1] >> 2) + 1);
  }
  return param_1;
}
