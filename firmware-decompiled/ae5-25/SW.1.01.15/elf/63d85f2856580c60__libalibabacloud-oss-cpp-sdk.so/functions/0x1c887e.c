// 功能：功能未能确认；函数体调用了 FUN_001cae88、FUN_001cae54。
// 名称：FUN_001c887e
// 地址：0x1c887e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c887e(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001cae88(param_1);
  uVar1 = FUN_001cae54(uVar1);
  return uVar1;
}
