// 功能：功能未能确认；可见调用方 std::__uninitialized_copy::__uninit_copy。
// 名称：FUN_001cd89a
// 地址：0x1cd89a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cd89a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001ce064(param_1);
  uVar2 = FUN_001ce064(param_2);
  uVar1 = FUN_001ce086(uVar1,uVar2,param_3);
  return uVar1;
}
