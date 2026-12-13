// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00107f74
// 地址：0x107f74
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00107f74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;

  thunk_EXT_FUN_100baa98(&DAT_00058402,param_1,param_3,param_4,param_4);
  thunk_EXT_FUN_100baa98(&DAT_00058408,param_2);
  DAT_0005840e = (undefined1)param_3;
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar2 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  uVar2 = 0;
  if (DAT_00000163 != 0) {
    do {
      iVar3 = *(int *)(uVar2 * 4 + 0xbf4);
      if (iVar3 != 0) {
        puVar5 = (uint *)(iVar3 + 0x300);
        *puVar5 = *puVar5 & 0xf3ffffff;
        if (((*(byte *)(iVar3 + 0x1f2) < 0x17) &&
            (iVar4 = (uint)*(byte *)(iVar3 + 0x1f2) * 8, *(int *)(iVar4 + 0xc48) != 0)) &&
           (*(char *)(iVar4 + 0xc4c) == '\x01')) {
          iVar3 = iVar3 + 0x180;
          iVar4 = thunk_EXT_FUN_100b8328(&DAT_00058402,iVar3,6);
          if (iVar4 == 0) {
            *puVar5 = *puVar5 | 0x4000000;
          }
          iVar3 = thunk_EXT_FUN_100b8328(&DAT_00058408,iVar3,6);
          if (iVar3 == 0) {
            *puVar5 = *puVar5 | 0x8000000;
          }
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00000163);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  return;
}
