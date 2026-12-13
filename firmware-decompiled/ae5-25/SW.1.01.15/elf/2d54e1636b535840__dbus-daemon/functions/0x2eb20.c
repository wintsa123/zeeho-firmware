// 功能：功能未能确认；通过 param_1 + 8 处的函数指针间接调用。
// 名称：FUN_0002eb20
// 地址：0x2eb20
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002eb20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;

  FUN_0002faf8();
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))(param_2,*(undefined4 *)(param_1 + 0x10));
    uVar1 = extraout_r1_00;
    uVar2 = extraout_r2_00;
  }
  FUN_0002eaa4(param_2,uVar1,uVar2,param_4);
  return;
}
