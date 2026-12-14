// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001ceaa6
// 地址：0x1ceaa6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001ceaa6(uint *param_1)

{
  if (((*param_1 & 0x200) != 0) && (param_1[1] != 0)) {
    operator_delete__((void *)param_1[1]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
