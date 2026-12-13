// 功能：功能未能确认；可见调用方 std::__uninitialized_copy::__uninit_copy。
// 名称：FUN_0021e934
// 地址：0x21e934
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021e934(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0021f2b8(param_1);
  uVar2 = FUN_0021f2b8(param_2);
  uVar1 = FUN_0021f2ce(uVar1,uVar2,param_3);
  return uVar1;
}
