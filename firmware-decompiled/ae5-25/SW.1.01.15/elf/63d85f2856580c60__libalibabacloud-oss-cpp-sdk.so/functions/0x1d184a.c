// 功能：功能未能确认；函数体调用了 FUN_001d371a、FUN_001cf848。
// 名称：FUN_001d184a
// 地址：0x1d184a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d184a(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001d371a(param_1,param_1 + 0x128);
  FUN_001cf848(uVar1,param_2,0);
  return uVar1;
}
