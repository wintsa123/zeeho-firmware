// 功能：功能未能确认；可见对 write、__errno_location 的调用。
// 名称：FUN_00036fa0
// 地址：0x36fa0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00036fa0(void)

{
  int *piVar1;
  ssize_t sVar2;
  undefined1 local_11 [5];

  local_11[0] = 0;
  do {
    sVar2 = write(DAT_00059364,local_11,1);
    if (0 < sVar2) {
      return;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return;
}
