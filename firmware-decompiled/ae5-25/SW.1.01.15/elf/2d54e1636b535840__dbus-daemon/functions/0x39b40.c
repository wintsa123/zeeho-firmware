// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_00039b40
// 地址：0x39b40
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00039b40(int param_1)

{
  int iVar1;

  if ((*(undefined **)(param_1 + 0x28) != &DAT_00058e54) ||
     (iVar1 = *(int *)(param_1 + 0x2c), iVar1 == 0)) {
    return false;
  }
  if (*(char **)(param_1 + 4) == "client") {
    iVar1 = *(int *)(iVar1 + 0x20);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  return iVar1 != 0;
}
