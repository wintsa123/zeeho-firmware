// 功能：功能未能确认；函数体调用了 FUN_001c6f0c、FUN_001cb82a。
// 名称：FUN_001c9838
// 地址：0x1c9838
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c9838(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_c [4];

  uVar1 = FUN_001c6f0c(param_1);
  uVar1 = FUN_001cb82a(auStack_c,uVar1);
  return uVar1;
}
