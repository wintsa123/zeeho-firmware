// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fa28、FUN_000269c8、FUN_0002f034、FUN_0002ab40、FUN_0002ab5c，根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 0x5c 处的函数指针间接调用。
// 名称：FUN_0001fab8
// 地址：0x1fab8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001fab8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_0002fa28(param_1 + 0x1c);
  iVar1 = FUN_000269c8(*(undefined4 *)(param_2 + 8));
  if ((iVar1 != 0) && (iVar1 = FUN_0002f034(*(undefined4 *)(param_1 + 0x50),iVar1), iVar1 != 0)) {
    iVar2 = FUN_0002ab40();
    if (iVar2 != 0) {
      uVar3 = FUN_0002ab5c(iVar1);
      FUN_0001faac(param_1,uVar3);
    }
    FUN_0002ab4c(iVar1,0);
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  if (*(code **)(param_1 + 0x5c) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001fadc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x60));
  return;
}
