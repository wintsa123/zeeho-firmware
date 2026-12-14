// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00290a74、std::forward<std::allocator<int>const&>、FUN_002aa55a，返回处理结果。
// 名称：FUN_002aa3c8
// 地址：0x2aa3c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aa3c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;

  uVar1 = FUN_00290a74(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  FUN_002aa55a(param_1,param_2,uVar1,paVar2);
  return param_1;
}
