// 功能：功能未能确认；通过 param_1 + 4 处的函数指针间接调用。
// 名称：FUN_0002eae4
// 地址：0x2eae4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002eae4(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0002f9f0();
  if (iVar1 != 0) {
    FUN_0002e74c(param_2);
    if ((*(code **)(param_1 + 4) == (code *)0x0) ||
       (iVar1 = (**(code **)(param_1 + 4))(param_2,*(undefined4 *)(param_1 + 0x10)), iVar1 != 0)) {
      return 1;
    }
    FUN_0002fb78(param_1,param_2);
    FUN_0002eaa4(param_2);
  }
  return 0;
}
