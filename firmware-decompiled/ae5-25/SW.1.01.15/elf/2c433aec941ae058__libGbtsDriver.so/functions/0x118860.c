// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00118860
// 地址：0x118860
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001188b0) */
/* WARNING: Removing unreachable block (ram,0x001188ba) */
/* WARNING: Removing unreachable block (ram,0x001188c2) */
/* WARNING: Removing unreachable block (ram,0x001188c6) */
/* WARNING: Removing unreachable block (ram,0x001188cc) */
/* WARNING: Removing unreachable block (ram,0x001188d6) */
/* WARNING: Removing unreachable block (ram,0x001188dc) */
/* WARNING: Removing unreachable block (ram,0x001188e6) */
/* WARNING: Removing unreachable block (ram,0x001188f0) */
/* WARNING: Removing unreachable block (ram,0x001188f6) */
/* WARNING: Removing unreachable block (ram,0x001188fe) */
/* WARNING: Removing unreachable block (ram,0x00118918) */
/* WARNING: Removing unreachable block (ram,0x00118922) */
/* WARNING: Removing unreachable block (ram,0x00118928) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118860(void)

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
  _DAT_00058fa8 = _LAB_0001ac5c;
  _DAT_00058fa4 = _LAB_0001ac58;
  _DAT_00058fa0 = _LAB_0001ac54;
  _DAT_00058f9c = _LAB_0001ac4e_2;
  _DAT_00058f98 = _LAB_0001ac4c;
  DAT_00058f94 = 0x3148f8d3;
  DAT_00058f90 = 0x447b3474;
  _DAT_00058f8c = 0xf8df4604;
  _LAB_0001ac5c = 0;
  _LAB_0001ac58 = 0;
  _LAB_0001ac54 = 0;
  _LAB_0001ac4e_2 = 0;
  _LAB_0001ac4c = 0;
  DWORD_ARRAY_00010120[0x25] = 0xcc;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  return;
}
