// 功能：功能未能确认；函数体调用了 FUN_001a2514、FUN_001a218a。
// 名称：FUN_001a2442
// 地址：0x1a2442
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a2442(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001a2514(param_1 + 0xc);
  uVar2 = FUN_001a218a(param_1);
  FUN_001a252c(uVar1,uVar2);
  return;
}
