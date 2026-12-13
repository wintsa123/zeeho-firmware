// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// 名称：FUN_00031220
// 地址：0x31220
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00031220(int param_1,uint param_2)

{
  int iVar1;
  char acStack_20 [16];

  builtin_strncpy(acStack_20,"0123456789abcdef",0x10);
  iVar1 = FUN_00030cb4(param_1,acStack_20[param_2 >> 4]);
  if (iVar1 != 0) {
    iVar1 = FUN_00030cb4(param_1,acStack_20[param_2 & 0xf]);
    if (iVar1 != 0) {
      return 1;
    }
    thunk_FUN_000307cc(param_1,*(int *)(param_1 + 4) + -1);
  }
  return 0;
}
