// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00100c20
// 地址：0x100c20
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100c20(int param_1)

{
  bool bVar1;
  uint uVar2;
  int extraout_r1;
  int iVar3;

  param_1 = param_1 * 0xe8;
  if (*(int *)(param_1 + _DAT_00000188 + 0x70) != 0) {
    (*(code *)1)(0,0x10,0,0,0x1a,*(undefined1 *)(param_1 + _DAT_00000188 + 0x45));
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = isIRQinterruptsEnabled();
    }
    DWORD_ARRAY_00010120[0x25] = uVar2 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    disableIRQinterrupts();
    iVar3 = *(int *)(param_1 + _DAT_00000188 + 0x70);
    if (iVar3 != 0) {
      thunk_EXT_FUN_100b854e(*(undefined1 *)(iVar3 + 0x14),0x4c);
      (**(code **)("file_access_check" + extraout_r1 * 4 + 3))(iVar3);
      param_1 = param_1 + _DAT_00000188;
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x16) =
           *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x14);
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x14) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x12) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x13) = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts(1);
    }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    DWORD_ARRAY_00010120[0x25] = 0xcc;
  }
  return;
}
