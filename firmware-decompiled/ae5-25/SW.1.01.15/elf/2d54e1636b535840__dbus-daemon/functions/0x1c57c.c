// 功能：功能未能确认；函数体调用了 FUN_0002fa04、FUN_0002cf8c。
// 名称：FUN_0001c57c
// 地址：0x1c57c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001c57c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_0002fa04();
  iVar1 = FUN_0002cf8c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    FUN_0002cdb8(uVar2,0);
    FUN_0002cdbc(uVar2,1);
    return;
  }
  return;
}
