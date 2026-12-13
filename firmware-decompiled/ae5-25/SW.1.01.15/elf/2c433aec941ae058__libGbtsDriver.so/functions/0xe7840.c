// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e7840
// 地址：0xe7840
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000e7950) */

void FUN_000e7840(undefined4 param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  do {
    iVar3 = uVar4 * 0x28;
    if ((((*(int *)(iVar3 + 0x260) != 0) &&
         (bVar1 = *(byte *)(*(int *)(iVar3 + 0x260) + 0x2b6), (int)((uint)bVar1 << 0x1e) < 0)) &&
        ((bVar1 & 1) != 0)) && ((1 << uVar4 & 0x46U) != 0)) {
      if (((iVar3 == -0x264) || (*(int *)(iVar3 + 0x264) == 0)) ||
         (*(int *)(iVar3 + 0x264) == *(int *)(iVar3 + 0x268))) {
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          isIRQinterruptsEnabled();
        }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
        disableIRQinterrupts();
        *(undefined4 *)(iVar3 + 0x264) = 0x447949eb;
        *(undefined4 *)(iVar3 + 0x268) = 0xf7fb6800;
        *(undefined4 *)(iVar3 + 0x26c) = param_1;
        *(undefined4 *)(iVar3 + 0x270) = param_1;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          enableIRQinterrupts(1);
        }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
        DWORD_ARRAY_00010120[0x25] = 0xcc;
      }
      *(undefined4 *)(iVar3 + 0x26c) = 0xe1a4eece;
      *(short *)(iVar3 + 0x280) = *(short *)(iVar3 + 0x280) + 1;
      FUN_001161f6(*(undefined4 *)(iVar3 + 0x260),0x50,2);
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 0x14);
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  return;
}
