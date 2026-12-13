// 功能：功能未能确认；函数体调用了 FUN_0002ef0c、FUN_0002ef20。
// 名称：FUN_0001c754
// 地址：0x1c754
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c754(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [24];

  FUN_0002ef0c(param_2,auStack_28);
  do {
    iVar3 = FUN_0002ef20(auStack_28);
    if (iVar3 == 0) {
      return 1;
    }
    uVar1 = FUN_0002efd4(auStack_28);
    uVar2 = FUN_0002efa8(auStack_28);
    iVar3 = FUN_0001c71c(param_1,uVar1);
  } while ((iVar3 != 0) && (iVar3 = FUN_0001c694(iVar3,uVar2), iVar3 != 0));
  return 0;
}
