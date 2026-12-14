// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021f772，返回处理结果。
// 名称：FUN_0021f0be
// 地址：0x21f0be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021f0be(undefined4 *param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_c = *param_1;
  FUN_0021f772(&local_10,&local_c);
  return local_10;
}
