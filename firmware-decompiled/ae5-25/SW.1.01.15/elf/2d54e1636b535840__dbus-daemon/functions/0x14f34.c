// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48、FUN_0002b9e0、FUN_0002bc08、FUN_0002bce0、FUN_0002b954，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014f34
// 地址：0x14f34
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00014f34(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  uVar5 = FUN_0002fb48(param_1 + 0x34);
  do {
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar3 = (int)uVar5;
    if (iVar3 == 0) {
      return;
    }
    iVar4 = *(int *)(iVar3 + 8);
    if (iVar4 != 0) {
      iVar1 = FUN_0002b9e0(iVar4,uVar2);
      uVar2 = 0;
      if (iVar1 != 0) {
        FUN_0002bc08(iVar4,0,0,0,param_1,0);
        FUN_0002bce0(iVar4,0,0,0,param_1,0);
        FUN_0002b954(iVar4);
        uVar2 = extraout_r1;
      }
    }
    uVar5 = CONCAT44(uVar2,*(int *)(iVar3 + 4));
  } while (*(int *)(iVar3 + 4) != *(int *)(param_1 + 0x34));
  return;
}
