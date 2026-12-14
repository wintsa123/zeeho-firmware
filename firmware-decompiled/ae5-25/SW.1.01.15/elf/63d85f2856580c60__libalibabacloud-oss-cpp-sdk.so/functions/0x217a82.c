// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002185da，读写参数对象字段，返回处理结果。
// 名称：FUN_00217a82
// 地址：0x217a82
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00217a82(int param_1)

{
  undefined4 local_c;

  FUN_002185da(&local_c,param_1 + 4);
  return local_c;
}
