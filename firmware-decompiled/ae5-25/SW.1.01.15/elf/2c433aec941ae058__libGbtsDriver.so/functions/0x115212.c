// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00115212
// 地址：0x115212
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011522c) */
/* WARNING: Removing unreachable block (ram,0x00115230) */
/* WARNING: Removing unreachable block (ram,0x00115248) */
/* WARNING: Removing unreachable block (ram,0x0011524c) */
/* WARNING: Removing unreachable block (ram,0x00115258) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00115212(void)

{
  bool bVar1;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    isIRQinterruptsEnabled();
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  return;
}
