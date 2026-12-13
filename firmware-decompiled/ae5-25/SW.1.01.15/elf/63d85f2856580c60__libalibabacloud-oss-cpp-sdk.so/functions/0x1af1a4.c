// 功能：功能未能确认；函数体调用了 FUN_001afc3e、FUN_001aceb8。
// 名称：FUN_001af1a4
// 地址：0x1af1a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001af1a4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001afc3e(param_2);
  FUN_001aceb8(param_1,uVar1);
  return param_1;
}
