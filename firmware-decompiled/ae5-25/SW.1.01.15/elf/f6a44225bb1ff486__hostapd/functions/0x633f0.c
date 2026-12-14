// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075370、FUN_000753b8、FUN_00075400，根据条件分支处理。
// 名称：FUN_000633f0
// 地址：0x633f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_000633f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if (param_1 == 0x20) {
    uVar1 = FUN_00075370();
    return uVar1;
  }
  if (param_1 == 0x30) {
    uVar1 = FUN_000753b8();
    return uVar1;
  }
  if (param_1 == 0x40) {
    uVar1 = FUN_00075400(param_2,param_3,param_4,param_5);
    return uVar1;
  }
  return 0xffffffff;
}
