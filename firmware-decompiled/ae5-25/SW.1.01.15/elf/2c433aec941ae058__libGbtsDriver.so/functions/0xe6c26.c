// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e6c26
// 地址：0xe6c26
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e6c26(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar4 = 0;
  iVar5 = param_2;
  do {
    if (((uint)*(byte *)(param_2 + 0x3d) & 1 << uVar4) != 0) {
      iVar3 = uVar4 * 0x28;
      if (((*(int *)(iVar3 + 0x260) != 0) &&
          (bVar1 = *(byte *)(*(int *)(iVar3 + 0x260) + 0x2b6), (int)((uint)bVar1 << 0x1e) < 0)) &&
         ((bVar1 & 1) != 0)) {
        if (((iVar3 == -0x264) || (*(int *)(iVar3 + 0x264) == 0)) ||
           (*(int *)(iVar3 + 0x264) == *(int *)(iVar3 + 0x268))) {
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            isIRQinterruptsEnabled();
          }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
          disableIRQinterrupts();
          *(undefined4 *)(iVar3 + 0x264) = *(undefined4 *)(param_3 + 0x1c);
          *(undefined4 *)(iVar3 + 0x268) = *(undefined4 *)(param_3 + 0x20);
          *(undefined4 *)(iVar3 + 0x26c) = param_1;
          *(undefined4 *)(iVar3 + 0x270) = param_1;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            enableIRQinterrupts(1);
          }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
          DWORD_ARRAY_00010120[0x25] = 0xcc;
        }
        *(undefined4 *)(iVar3 + 0x26c) = *(undefined4 *)(param_3 + 0x24);
        *(short *)(iVar3 + 0x280) = *(short *)(iVar3 + 0x280) + 1;
        FUN_001161f6(*(undefined4 *)(iVar3 + 0x260),0x50,2,0x260,param_1,iVar5);
      }
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 0x14);
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  return;
}
