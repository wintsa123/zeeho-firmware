// 功能：功能未能确认；函数体调用了 FUN_001ca998、FUN_001ca964。
// 名称：FUN_001c80b4
// 地址：0x1c80b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c80b4(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001ca998(param_1);
  uVar1 = FUN_001ca964(uVar1);
  return uVar1;
}
