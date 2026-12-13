// 功能：功能未能确认；函数体调用了 FUN_0029d674、FUN_002361a8。
// 名称：FUN_00291e0c
// 地址：0x291e0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00291e0c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0029d674(param_2);
  FUN_002361a8(param_1,uVar1);
  return param_1;
}
