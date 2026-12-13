// 功能：功能未能确认；函数体调用了 FUN_001789c4、FUN_001756ee。
// 名称：FUN_001781e6
// 地址：0x1781e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001781e6(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001789c4(param_2 + 0x18);
  FUN_001756ee(param_1,uVar1,param_2 + 0x18);
  return param_1;
}
