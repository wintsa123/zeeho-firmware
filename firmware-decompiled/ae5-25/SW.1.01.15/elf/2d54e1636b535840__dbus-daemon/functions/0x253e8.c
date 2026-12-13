// 功能：功能未能确认；函数体调用了 FUN_00024568、FUN_00025320。
// 名称：FUN_000253e8
// 地址：0x253e8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000253e8(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_2c [24];

  iVar1 = FUN_00024568(auStack_2c,param_1 + 0x10);
  bVar2 = false;
  if (iVar1 != 0) {
    iVar1 = FUN_00025320(auStack_2c,param_1,param_2);
    bVar2 = iVar1 != 0;
    FUN_000309b0(auStack_2c);
  }
  return bVar2;
}
