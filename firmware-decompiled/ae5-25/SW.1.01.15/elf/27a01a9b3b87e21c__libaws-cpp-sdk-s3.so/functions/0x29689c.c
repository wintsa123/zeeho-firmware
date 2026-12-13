// 功能：功能未能确认；函数体调用了 FUN_002a1774、FUN_0025e6fc。
// 名称：FUN_0029689c
// 地址：0x29689c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029689c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a1774(param_2);
  FUN_0025e6fc(param_1,uVar1);
  return param_1;
}
