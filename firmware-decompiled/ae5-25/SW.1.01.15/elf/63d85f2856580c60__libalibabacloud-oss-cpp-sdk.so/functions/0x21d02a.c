// 功能：功能未能确认；函数体调用了 FUN_0021cf80、FUN_0021cfb6。
// 名称：FUN_0021d02a
// 地址：0x21d02a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021d02a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0021cf80(param_2);
  FUN_0021cfb6(param_1,uVar1);
  return param_1;
}
