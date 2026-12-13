// 功能：功能未能确认；函数体调用了 FUN_00173b14、FUN_00174be6。
// 名称：FUN_0017478c
// 地址：0x17478c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017478c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00173b14(param_3);
  FUN_00174be6(param_1,param_2,uVar1);
  return param_1;
}
