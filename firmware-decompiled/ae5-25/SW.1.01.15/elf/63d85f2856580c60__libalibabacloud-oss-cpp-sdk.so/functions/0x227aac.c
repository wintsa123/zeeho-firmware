// 功能：功能未能确认；函数体调用了 FUN_00227a04、FUN_00227a3a。
// 名称：FUN_00227aac
// 地址：0x227aac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00227aac(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00227a04(param_2);
  FUN_00227a3a(param_1,uVar1);
  return param_1;
}
