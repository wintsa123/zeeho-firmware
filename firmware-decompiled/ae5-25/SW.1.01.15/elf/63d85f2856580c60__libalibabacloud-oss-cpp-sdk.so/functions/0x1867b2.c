// 功能：功能未能确认；函数体调用了 FUN_00186f90、FUN_00182a24。
// 名称：FUN_001867b2
// 地址：0x1867b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001867b2(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_00186f90(param_1 + 0xc);
  uVar2 = FUN_00182a24(param_1);
  FUN_00186fa8(uVar1,uVar2);
  return;
}
