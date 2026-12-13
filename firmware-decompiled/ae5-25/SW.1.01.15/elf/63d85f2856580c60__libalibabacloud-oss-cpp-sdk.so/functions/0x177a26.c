// 功能：功能未能确认；函数体调用了 FUN_001784b8、FUN_001767b6。
// 名称：FUN_00177a26
// 地址：0x177a26
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00177a26(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001784b8(param_1 + 0x10);
  uVar2 = FUN_001767b6(param_1);
  FUN_001784d0(uVar1,uVar2);
  return;
}
