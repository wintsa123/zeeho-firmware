// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00020b46
// 地址：0x20b46
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00020b46(int param_1)

{
  undefined1 auStack_198 [400];

  if (param_1 == 0) {
    FUN_00029488(auStack_198);
  }
  else {
    FUN_00029506(auStack_198,param_1);
  }
  FUN_0001f90e();
  (**(code **)(DAT_000e3588 + 0x24))(auStack_198);
  return;
}
