// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x7c 处的操作。
// 名称：FUN_000396e8
// 地址：0x396e8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_000396e8(undefined4 param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = FUN_0003096c(&local_28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_00030ce8(param_1,0,&local_28);
  if ((iVar1 == 0) || (iVar1 = FUN_00038880(0x94), iVar1 == 0)) {
    FUN_000309b0(&local_28);
    return 0;
  }
  *(char **)(iVar1 + 4) = "server";
  *(undefined **)(iVar1 + 0x28) = &DAT_00058e3c;
  *(undefined4 *)(iVar1 + 0x84) = local_28;
  *(undefined4 *)(iVar1 + 0x88) = uStack_24;
  *(undefined4 *)(iVar1 + 0x8c) = uStack_20;
  *(undefined4 *)(iVar1 + 0x90) = uStack_1c;
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  *(undefined4 *)(iVar1 + 0x80) = 6;
  return iVar1;
}
