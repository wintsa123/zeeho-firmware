// 功能：功能未能确认；函数体调用了 FUN_00039ab0、FUN_00030ce8。
// 名称：FUN_00039ae4
// 地址：0x39ae4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00039ae4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (*(undefined **)(param_1 + 0x28) != &DAT_00058e54) {
    return 0;
  }
  iVar1 = FUN_00039ab0();
  if (iVar1 == 0) {
    uVar2 = FUN_00030ce8(param_2,0,param_3,*(undefined4 *)(param_3 + 4));
    return uVar2;
  }
  if (*(char **)(param_1 + 4) == "client") {
                    /* WARNING: Could not recover jumptable at 0x00039b26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))(param_1,param_2,param_3);
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00039b1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 8))();
  return uVar2;
}
