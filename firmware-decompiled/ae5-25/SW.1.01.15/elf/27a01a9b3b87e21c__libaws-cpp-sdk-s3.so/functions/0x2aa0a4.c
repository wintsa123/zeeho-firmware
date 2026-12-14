// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、FUN_0029a164、FUN_002aa134，返回处理结果。
// 名称：FUN_002aa0a4
// 地址：0x2aa0a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aa0a4(undefined4 param_1,undefined4 param_2)

{
  allocator<int> aaStack_14 [8];

  std::allocator<int>::allocator(aaStack_14);
  FUN_0029a164(param_2);
  FUN_002aa134(param_1);
  std::allocator<int>::~allocator(aaStack_14);
  return param_1;
}
