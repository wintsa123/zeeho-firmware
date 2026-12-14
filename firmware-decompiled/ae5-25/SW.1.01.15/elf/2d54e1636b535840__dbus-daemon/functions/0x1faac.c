// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002faf8、FUN_0002cf00，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar1 + 8 处的函数指针间接调用。
// 名称：FUN_0001faac
// 地址：0x1faac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001faac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar3;

  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    return;
  }
  FUN_0002faf8();
  uVar2 = extraout_r1;
  uVar3 = extraout_r2;
  if (*(code **)(iVar1 + 8) != (code *)0x0) {
    (**(code **)(iVar1 + 8))(param_2,*(undefined4 *)(iVar1 + 0x10));
    uVar2 = extraout_r1_00;
    uVar3 = extraout_r2_00;
  }
  FUN_0002cf00(param_2,uVar2,uVar3,param_4);
  return;
}
