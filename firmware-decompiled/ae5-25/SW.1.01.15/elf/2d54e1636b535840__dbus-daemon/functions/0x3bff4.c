// 功能：功能未能确认；函数体调用了 FUN_0003baf4、FUN_0003baec。
// 名称：FUN_0003bff4
// 地址：0x3bff4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0003bff4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1 + param_2 * 4;
  iVar3 = *(int *)(iVar2 + 0x10);
  if (iVar3 == -1) {
    FUN_0003baf4();
    iVar3 = *(int *)(iVar2 + 0x10);
  }
  if (iVar3 != -2) {
    uVar1 = FUN_0003baec(param_1);
    FUN_000303b4(param_1,iVar3,param_3,param_4,uVar1,0);
  }
  return iVar3 != -2;
}
