// 功能：功能未能确认；函数体调用了 FUN_001af7f0、FUN_001b1280。
// 名称：FUN_001b10fc
// 地址：0x1b10fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b10fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];

  uVar1 = FUN_001af7f0(param_2);
  FUN_001b1280(auStack_10,param_3,uVar1,param_3);
  FUN_001b12b2(param_1,auStack_10);
  FUN_001b10e2(auStack_10);
  return param_1;
}
