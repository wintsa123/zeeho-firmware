// 功能：功能未能确认；函数体调用了 FUN_0029c864、FUN_0022d16c。
// 名称：FUN_00290dbc
// 地址：0x290dbc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00290dbc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0029c864(param_2);
  FUN_0022d16c(param_1,uVar1);
  return param_1;
}
