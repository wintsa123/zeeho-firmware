// 功能：功能未能确认；函数体调用了 FUN_002a3838、FUN_002732a8。
// 名称：FUN_00298eac
// 地址：0x298eac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00298eac(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a3838(param_2);
  FUN_002732a8(param_1,uVar1);
  return param_1;
}
