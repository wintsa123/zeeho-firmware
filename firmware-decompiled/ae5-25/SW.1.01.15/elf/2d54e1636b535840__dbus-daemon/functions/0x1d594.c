// 功能：功能未能确认；函数体调用了 FUN_0001d1a8、FUN_0002ef0c。
// 名称：FUN_0001d594
// 地址：0x1d594
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d594(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_28 [24];

  iVar1 = FUN_0001d1a8();
  if (iVar1 != 0) {
    FUN_0002ef0c(param_2,auStack_28);
    do {
      iVar4 = FUN_0002ef20(auStack_28);
      if (iVar4 == 0) {
        if (*(int *)(param_1 + 0x14) != 0) {
          FUN_0002eeb4();
        }
        *(int *)(param_1 + 0x14) = iVar1;
        return 1;
      }
      uVar2 = FUN_0002efdc(auStack_28);
      uVar3 = FUN_0002efa8(auStack_28);
      iVar4 = FUN_0001d1c0(iVar1,uVar2,uVar3);
    } while (iVar4 != 0);
  }
  return 0;
}
