// 功能：功能未能确认；函数体调用了 FUN_001a181c、FUN_001a1402。
// 名称：FUN_001a174a
// 地址：0x1a174a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a174a(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001a181c(param_1 + 0x10);
  uVar2 = FUN_001a1402(param_1);
  FUN_001a1834(uVar1,uVar2);
  return;
}
