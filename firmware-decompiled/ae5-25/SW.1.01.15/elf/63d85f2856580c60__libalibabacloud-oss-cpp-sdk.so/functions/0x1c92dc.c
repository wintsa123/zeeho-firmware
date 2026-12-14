// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cb54e，读写参数对象字段，返回处理结果。
// 名称：FUN_001c92dc
// 地址：0x1c92dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c92dc(int param_1)

{
  undefined4 local_c;

  FUN_001cb54e(&local_c,param_1 + 4);
  return local_c;
}
