// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d0e6a，返回处理结果。
// 名称：FUN_001d102a
// 地址：0x1d102a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 FUN_001d102a(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_9;

  local_9 = param_2;
  FUN_001d0e6a(param_1,&local_9);
  return local_9;
}
