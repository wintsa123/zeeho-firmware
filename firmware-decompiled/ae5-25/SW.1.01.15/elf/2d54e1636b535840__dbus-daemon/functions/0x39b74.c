// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039b40、FUN_00030ce8，使用字符串 "client"，并访问全局量 DAT_00058e54，根据条件分支处理。
// 名称：FUN_00039b74
// 地址：0x39b74
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00039b74(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (*(undefined **)(param_1 + 0x28) != &DAT_00058e54) {
    return 0;
  }
  iVar1 = FUN_00039b40();
  if (iVar1 == 0) {
    uVar2 = FUN_00030ce8(param_2,0,param_3,*(undefined4 *)(param_3 + 4));
    return uVar2;
  }
  if (*(char **)(param_1 + 4) == "client") {
                    /* WARNING: Could not recover jumptable at 0x00039bb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0x20))(param_1,param_2,param_3);
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00039bae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xc))();
  return uVar2;
}
