// 功能：功能未能确认；函数体调用了 FUN_001d1730、FUN_001d2f8e。
// 名称：FUN_001d17a0
// 地址：0x1d17a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d17a0(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_14;

  if (param_2 != param_1) {
    FUN_001d1730(param_2);
    for (local_14 = FUN_001d2f8e(param_1); local_14 != 0; local_14 = FUN_001d2fbe(local_14)) {
      uVar1 = FUN_001cf880(local_14,param_2);
      FUN_001cf9a0(param_2,uVar1);
    }
  }
  return;
}
