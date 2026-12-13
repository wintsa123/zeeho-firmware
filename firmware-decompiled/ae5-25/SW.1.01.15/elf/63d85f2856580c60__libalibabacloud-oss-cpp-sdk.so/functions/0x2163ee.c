// 功能：功能未能确认；函数体调用了 FUN_00216344、FUN_0021637a。
// 名称：FUN_002163ee
// 地址：0x2163ee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002163ee(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00216344(param_2);
  FUN_0021637a(param_1,uVar1);
  return param_1;
}
