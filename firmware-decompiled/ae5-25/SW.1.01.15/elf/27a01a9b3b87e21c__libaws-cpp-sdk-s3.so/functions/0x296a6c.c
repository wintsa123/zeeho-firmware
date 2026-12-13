// 功能：功能未能确认；函数体调用了 FUN_002a1904、FUN_0025f60c。
// 名称：FUN_00296a6c
// 地址：0x296a6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00296a6c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a1904(param_2);
  FUN_0025f60c(param_1,uVar1);
  return param_1;
}
