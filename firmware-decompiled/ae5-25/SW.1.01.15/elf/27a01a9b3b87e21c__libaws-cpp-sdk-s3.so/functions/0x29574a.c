// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a07e0、FUN_00255e12、std::move<std::tuple<>&>，读写参数对象字段，返回处理结果。
// 名称：FUN_0029574a
// 地址：0x29574a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029574a(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a07e0(param_2);
  FUN_00255e12(param_1,uVar1);
  std::move<std::tuple<>&>((tuple *)(param_2 + 8));
  return param_1;
}
