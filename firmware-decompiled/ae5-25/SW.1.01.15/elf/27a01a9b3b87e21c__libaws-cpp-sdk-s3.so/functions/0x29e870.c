// 功能：功能未能确认；函数体调用了 FUN_002a6fb2、FUN_002a6fca。
// 名称：FUN_0029e870
// 地址：0x29e870
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029e870(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a6fb2(param_1);
  uVar1 = FUN_002a6fca(uVar1);
  return uVar1;
}
