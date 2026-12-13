// 功能：功能未能确认；函数体调用了 FUN_001b3650、FUN_001b1cea。
// 名称：FUN_001b2f0e
// 地址：0x1b2f0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b2f0e(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001b3650(param_1 + 0xc);
  uVar2 = FUN_001b1cea(param_1);
  FUN_001b3668(uVar1,uVar2);
  return;
}
