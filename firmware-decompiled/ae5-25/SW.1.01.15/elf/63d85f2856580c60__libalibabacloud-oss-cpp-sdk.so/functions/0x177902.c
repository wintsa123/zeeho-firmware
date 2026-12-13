// 功能：功能未能确认；函数体调用了 FUN_00178486、FUN_00176922。
// 名称：FUN_00177902
// 地址：0x177902
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00177902(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_00178486(param_1 + 0x10);
  uVar2 = FUN_00176922(param_1);
  FUN_0017849e(uVar1,uVar2);
  return;
}
