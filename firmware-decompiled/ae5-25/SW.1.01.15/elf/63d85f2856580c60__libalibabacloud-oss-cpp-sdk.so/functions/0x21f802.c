// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021f21e，读写参数对象字段。
// 名称：FUN_0021f802
// 地址：0x21f802
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021f802(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0021f21e(param_1,param_2);
  *param_1 = iVar1;
  param_1[1] = *param_1;
  param_1[2] = *param_1 + param_2 * 0x20;
  return;
}
