// 功能：功能未能确认；函数体调用了 FUN_001aa3e2、FUN_001a9a8a。
// 名称：FUN_001aa2de
// 地址：0x1aa2de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001aa2de(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001aa3e2(param_1 + 0xc);
  uVar2 = FUN_001a9a8a(param_1);
  FUN_001aa3fa(uVar1,uVar2);
  return;
}
