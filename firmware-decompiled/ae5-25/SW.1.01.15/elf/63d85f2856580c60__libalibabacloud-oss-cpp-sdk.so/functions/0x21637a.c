// 功能：功能未能确认；函数体调用了 FUN_00216344、FUN_002163a0。
// 名称：FUN_0021637a
// 地址：0x21637a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021637a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00216344(param_2);
  FUN_002163a0(param_1,uVar1);
  return param_1;
}
