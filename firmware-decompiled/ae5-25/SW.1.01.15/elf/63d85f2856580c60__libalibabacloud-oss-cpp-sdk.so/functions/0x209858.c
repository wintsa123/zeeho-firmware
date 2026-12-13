// 功能：功能未能确认；函数体调用了 FUN_00209922、FUN_00209110。
// 名称：FUN_00209858
// 地址：0x209858
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00209858(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00209922(param_2);
  FUN_00209110(param_1,uVar1);
  return param_1;
}
