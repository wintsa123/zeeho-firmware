// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001fe090，读写参数对象字段，返回处理结果。
// 名称：FUN_001fde10
// 地址：0x1fde10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001fde10(int param_1)

{
  undefined4 local_c;

  FUN_001fe090(&local_c,param_1 + 4);
  return local_c;
}
