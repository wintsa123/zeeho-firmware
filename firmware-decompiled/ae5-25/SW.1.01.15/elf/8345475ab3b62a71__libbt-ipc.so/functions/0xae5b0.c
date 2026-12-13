// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ae5b0
// 地址：0xae5b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ae5d8) */
/* WARNING: Removing unreachable block (ram,0x000ae5c0) */
/* WARNING: Removing unreachable block (ram,0x000ae632) */
/* WARNING: Removing unreachable block (ram,0x000ae658) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000ae5b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  __DT_REL[0xc2].r_info = 0x17;
  __DT_REL[0x58].r_info = 0x17;
  __DT_REL[0x58].r_offset = 0xc4794;
                    /* WARNING: Read-only address (ram,0x00029008) is written */
                    /* WARNING: Read-only address (ram,0x0002900c) is written */
                    /* WARNING: Read-only address (ram,0x0002935c) is written */
                    /* WARNING: Read-only address (ram,0x00029008) is written */
                    /* WARNING: Read-only address (ram,0x0002900c) is written */
                    /* WARNING: Read-only address (ram,0x0002935c) is written */
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  _DAT_000001b8 = _DAT_000001b8 << 1 | uVar4;
  disableIRQinterrupts();
  iVar2 = thunk_EXT_FUN_1003812e(param_1,param_2,param_3,param_4);
  if (iVar2 != 0xff) {
    thunk_EXT_FUN_1003826a(_DAT_00002da4 + iVar2 * 0x30,iVar2 * 6 + 0xc4794);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_000001b8 & 1) == 1);
  }
  _DAT_000001b8 = _DAT_000001b8 >> 1;
                    /* WARNING: Read-only address (ram,0x00029008) is written */
                    /* WARNING: Read-only address (ram,0x0002900c) is written */
                    /* WARNING: Read-only address (ram,0x0002935c) is written */
  iVar3 = (*(code *)0xf85f6d56)(param_3,param_4);
  if (iVar3 != 0xff) {
    *(undefined1 *)(iVar3 + 0x17) = 0;
  }
  return iVar2;
}
