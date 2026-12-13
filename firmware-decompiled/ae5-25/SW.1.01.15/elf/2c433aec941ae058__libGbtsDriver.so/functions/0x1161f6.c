// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001161f6
// 地址：0x1161f6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001161f6(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  bVar4 = false;
  if ((-1 < (int)((uint)*(ushort *)(param_1 + 0x108) << 0x1e)) ||
     (-1 < (int)((uint)*(ushort *)(param_1 + 0x108) << 0x1a))) {
    bVar4 = true;
  }
  cVar1 = *(char *)(param_1 + 0x150);
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) || (bVar4)) {
    if (cVar1 != '\x03') {
      DWORD_ARRAY_00010120[0x25] = 0x199;
      return;
    }
    uVar3 = 0;
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      uVar3 = isIRQinterruptsEnabled();
    }
    DWORD_ARRAY_00010120[0x25] = uVar3 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    disableIRQinterrupts();
    if (((_DAT_00000aa4 != param_1 + 0x148) &&
        (iVar2 = (*(code *)0x69666f72)(), *(char *)(param_1 + 0x150) == '\x03')) &&
       ((-1 < _DAT_00000a90 << 0x1e || (*(int *)(param_1 + 0x300) << 0x1e < 0)))) {
      if ((iVar2 - *(int *)(param_1 + 0x158) & 0xfffffffU) < 0x8000000) {
        iVar2 = *(int *)(param_1 + 0x158);
      }
      else {
        *(int *)(param_1 + 0x158) = iVar2;
      }
      uVar3 = iVar2 + param_3 * -2 & 0xfffffff;
      *(uint *)(param_1 + 0x158) = uVar3;
      if ((_DAT_00000a98 == 0xffffffff) || (0x8000000 < (uVar3 - _DAT_00000a98 & 0xfffffff))) {
        _DAT_00000a98 = uVar3;
      }
    }
  }
  else {
    uVar3 = 0;
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      uVar3 = isIRQinterruptsEnabled();
    }
    DWORD_ARRAY_00010120[0x25] = uVar3 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    disableIRQinterrupts();
    (*(code *)0x1210b4)(param_1 + 0x148);
  }
  bVar4 = (bool)isCurrentModePrivileged();
  if (bVar4) {
    enableIRQinterrupts(1);
  }
  DWORD_ARRAY_00010120[0x25] = 0xcc;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  return;
}
