// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000248e4。
// 名称：FUN_00024ac0
// 地址：0x24ac0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00024ac0(undefined4 *param_1)

{
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_2c = *param_1;
  uStack_28 = param_1[1];
  uStack_24 = param_1[2];
  uStack_20 = param_1[3];
  local_1c = param_1[4];
  uStack_18 = param_1[5];
  uStack_14 = param_1[6];
  FUN_000248e4(&local_2c);
  return;
}
