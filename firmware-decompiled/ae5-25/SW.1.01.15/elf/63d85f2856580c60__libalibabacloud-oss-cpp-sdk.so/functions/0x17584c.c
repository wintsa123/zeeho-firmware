// 功能：功能未能确认；函数体调用了 FUN_00175a06、FUN_00175a1c。
// 名称：FUN_0017584c
// 地址：0x17584c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017584c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00175a06(param_2);
  FUN_00175a1c(param_1,uVar1);
  return param_1;
}
