// 功能：功能未能确认；函数体调用了 FUN_0029c550、FUN_0022ce82。
// 名称：FUN_00290aea
// 地址：0x290aea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00290aea(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0029c550(param_2);
  FUN_0022ce82(param_1,uVar1);
  std::move<std::tuple<>&>((tuple *)(param_2 + 8));
  return param_1;
}
