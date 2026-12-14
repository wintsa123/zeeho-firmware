// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022db58，返回处理结果。
// 名称：FUN_0022db6e
// 地址：0x22db6e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022db6e(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = param_2;
  local_c = param_1;
  FUN_0022db58(local_10);
  return local_c;
}
