// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、FUN_00290a74、FUN_002ab400，返回处理结果。
// 名称：FUN_002ab42e
// 地址：0x2ab42e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

allocator * FUN_002ab42e(allocator *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::allocator<int>::allocator(param_1);
  uVar1 = FUN_00290a74(param_2);
  FUN_002ab400(param_1,uVar1);
  return param_1;
}
