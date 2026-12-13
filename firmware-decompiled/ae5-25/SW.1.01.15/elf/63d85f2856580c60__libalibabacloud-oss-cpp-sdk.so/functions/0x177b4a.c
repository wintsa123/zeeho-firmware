// 功能：功能未能确认；函数体调用了 FUN_001784ea、FUN_0017664a。
// 名称：FUN_00177b4a
// 地址：0x177b4a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00177b4a(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001784ea(param_1 + 0xc);
  uVar2 = FUN_0017664a(param_1);
  FUN_00178502(uVar1,uVar2);
  return;
}
