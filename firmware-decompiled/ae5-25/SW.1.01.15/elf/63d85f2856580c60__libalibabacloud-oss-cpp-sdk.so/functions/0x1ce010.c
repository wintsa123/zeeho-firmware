// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ce5bc，返回处理结果。
// 名称：FUN_001ce010
// 地址：0x1ce010
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ce010(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;

  local_28[0] = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  FUN_001ce5bc(param_1,param_3,local_28);
  return local_1c;
}
