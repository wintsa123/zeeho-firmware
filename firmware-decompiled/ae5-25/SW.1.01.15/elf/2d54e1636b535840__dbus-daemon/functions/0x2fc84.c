// 功能：功能未能确认。
// 名称：FUN_0002fc84
// 地址：0x2fc84
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002fc84(int *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = *param_1;
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = *(int *)(iVar2 + 4) == iVar2;
  }
  return bVar1;
}
