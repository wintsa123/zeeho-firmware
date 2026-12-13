// 功能：功能未能确认；函数体调用了 FUN_001738d4、FUN_001756ee。
// 名称：FUN_0017554e
// 地址：0x17554e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017554e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_001738d4(param_4);
  FUN_001756ee(param_1,uVar1,param_3);
  return param_1;
}
