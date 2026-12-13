// 功能：功能未能确认；函数体调用了 FUN_00176c88、FUN_00176ca6。
// 名称：FUN_00176698
// 地址：0x176698
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00176698(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00176c88(param_2,1);
  FUN_00176ca6(param_1,param_2,uVar1);
  return param_1;
}
