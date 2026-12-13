// 功能：功能未能确认；函数体调用了 FUN_0002cf84、FUN_000274a4。
// 名称：FUN_0002d02c
// 地址：0x2d02c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d02c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0002cf84(param_1,0x61,0,param_2,0);
  FUN_000274a4(param_1,uVar1,param_3,0);
  return uVar1;
}
