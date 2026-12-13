// 功能：功能未能确认；函数体调用了 FUN_00227ba8、FUN_00227bc2。
// 名称：FUN_00227b04
// 地址：0x227b04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00227b04(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00227ba8(param_2);
  uVar1 = FUN_00227bc2(uVar1);
  FUN_00227bd8(param_1,uVar1);
  return param_1;
}
