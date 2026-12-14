// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001739f4、std::forward<std::allocator<int>const&>、FUN_00177130。
// 名称：FUN_00176d1e
// 地址：0x176d1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00176d1e(undefined4 param_1,undefined4 param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;

  uVar1 = FUN_001739f4(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  FUN_00177130(param_1,param_2,uVar1,paVar2);
  return;
}
