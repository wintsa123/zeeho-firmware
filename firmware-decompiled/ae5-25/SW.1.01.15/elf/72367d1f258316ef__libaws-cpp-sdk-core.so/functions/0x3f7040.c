// 功能：功能未能确认；函数体调用了 FUN_003f7164、FUN_003f7182。
// 名称：FUN_003f7040
// 地址：0x3f7040
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f7040(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003f7164(param_2,1);
  FUN_003f7182(param_1,param_2,uVar1);
  return param_1;
}
