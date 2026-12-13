// 功能：功能未能确认；函数体调用了 FUN_0029e614、FUN_002401b4。
// 名称：FUN_0029302c
// 地址：0x29302c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029302c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0029e614(param_2);
  FUN_002401b4(param_1,uVar1);
  return param_1;
}
