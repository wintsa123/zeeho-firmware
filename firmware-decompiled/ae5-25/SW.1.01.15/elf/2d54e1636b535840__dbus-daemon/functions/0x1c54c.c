// 功能：功能未能确认；函数体调用了 FUN_0002f9b8、FUN_0002cf8c。
// 名称：FUN_0001c54c
// 地址：0x1c54c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0001c54c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0002f9b8();
  if ((iVar1 == 0) || (iVar2 = FUN_0002cf8c(*(undefined4 *)(param_1 + 4)), iVar2 != 0)) {
    return iVar1;
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  FUN_0002cdb8(uVar3,0);
  FUN_0002cdbc(uVar3,1);
  return iVar1;
}
