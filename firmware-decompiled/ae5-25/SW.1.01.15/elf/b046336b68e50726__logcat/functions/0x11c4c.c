// 功能：功能未能确认；可见对 write、__errno_location 的调用。
// 名称：FUN_00011c4c
// 地址：0x11c4c
// 组件：logcat
// 反编译器：Ghidra 12.2

void FUN_00011c4c(ushort *param_1)

{
  ushort uVar1;
  ssize_t sVar2;
  int *piVar3;

  uVar1 = *param_1;
  do {
    sVar2 = write(DAT_000230e4,param_1,uVar1 + 0x20);
    if (-1 < sVar2) {
      return;
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  return;
}
