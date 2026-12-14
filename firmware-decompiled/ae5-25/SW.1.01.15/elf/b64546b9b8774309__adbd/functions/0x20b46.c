// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029488、FUN_00029506、FUN_0001f90e，操作全局量 DAT_000e3588，根据条件分支处理。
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
