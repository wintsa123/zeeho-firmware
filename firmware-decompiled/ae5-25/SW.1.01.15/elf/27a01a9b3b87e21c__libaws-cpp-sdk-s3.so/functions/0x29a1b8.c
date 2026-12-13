// 功能：功能未能确认；函数体调用了 FUN_0029a1a2、FUN_002a48b6。
// 名称：FUN_0029a1b8
// 地址：0x29a1b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029a1b8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0029a1a2(param_2);
  FUN_002a48b6(param_1,uVar1);
  return param_1;
}
