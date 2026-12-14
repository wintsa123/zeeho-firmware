// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c78b4，返回处理结果。
// 名称：FUN_001c5868
// 地址：0x1c5868
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c5868(undefined4 *param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_c = *param_1;
  FUN_001c78b4(&local_10,&local_c);
  return local_10;
}
