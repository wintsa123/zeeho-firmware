// 功能：功能未能确认；函数体调用了 FUN_002a0af4、FUN_002560fc。
// 名称：FUN_00295a1c
// 地址：0x295a1c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00295a1c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a0af4(param_2);
  FUN_002560fc(param_1,uVar1);
  return param_1;
}
