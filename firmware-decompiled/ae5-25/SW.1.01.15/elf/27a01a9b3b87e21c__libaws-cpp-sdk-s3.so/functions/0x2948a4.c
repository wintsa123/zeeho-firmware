// 功能：功能未能确认；函数体调用了 FUN_0029fb30、FUN_0024e008。
// 名称：FUN_002948a4
// 地址：0x2948a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002948a4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0029fb30(param_2);
  FUN_0024e008(param_1,uVar1);
  return param_1;
}
