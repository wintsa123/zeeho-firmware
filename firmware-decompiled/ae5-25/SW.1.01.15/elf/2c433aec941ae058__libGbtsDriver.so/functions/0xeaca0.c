// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000eaca0
// 地址：0xeaca0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000eacd8) */
/* WARNING: Removing unreachable block (ram,0x000eacde) */
/* WARNING: Removing unreachable block (ram,0x000eace8) */
/* WARNING: Removing unreachable block (ram,0x000eacf0) */
/* WARNING: Removing unreachable block (ram,0x000eacf6) */
/* WARNING: Removing unreachable block (ram,0x000ead74) */
/* WARNING: Removing unreachable block (ram,0x000ead94) */
/* WARNING: Removing unreachable block (ram,0x000ead80) */
/* WARNING: Removing unreachable block (ram,0x000ead82) */
/* WARNING: Removing unreachable block (ram,0x000ead02) */
/* WARNING: Removing unreachable block (ram,0x000ead10) */
/* WARNING: Removing unreachable block (ram,0x000ead70) */
/* WARNING: Removing unreachable block (ram,0x000ead1e) */
/* WARNING: Removing unreachable block (ram,0x000ead20) */
/* WARNING: Removing unreachable block (ram,0x000ead8a) */
/* WARNING: Removing unreachable block (ram,0x000ead98) */
/* WARNING: Removing unreachable block (ram,0x000ead9e) */
/* WARNING: Removing unreachable block (ram,0x000ead92) */
/* WARNING: Removing unreachable block (ram,0x000eada2) */
/* WARNING: Removing unreachable block (ram,0x000eadde) */
/* WARNING: Removing unreachable block (ram,0x000eaeb0) */
/* WARNING: Removing unreachable block (ram,0x000eade2) */
/* WARNING: Removing unreachable block (ram,0x000eade6) */
/* WARNING: Removing unreachable block (ram,0x000eaeba) */
/* WARNING: Removing unreachable block (ram,0x000eade8) */
/* WARNING: Removing unreachable block (ram,0x000eadee) */
/* WARNING: Removing unreachable block (ram,0x000eae44) */
/* WARNING: Removing unreachable block (ram,0x000eaea0) */
/* WARNING: Removing unreachable block (ram,0x000eae0e) */
/* WARNING: Removing unreachable block (ram,0x000eae12) */
/* WARNING: Removing unreachable block (ram,0x000eae2e) */
/* WARNING: Removing unreachable block (ram,0x000eae2a) */
/* WARNING: Removing unreachable block (ram,0x000eae30) */
/* WARNING: Removing unreachable block (ram,0x000eae02) */
/* WARNING: Removing unreachable block (ram,0x000eae34) */
/* WARNING: Removing unreachable block (ram,0x000eae54) */
/* WARNING: Removing unreachable block (ram,0x000eae58) */
/* WARNING: Removing unreachable block (ram,0x000eae64) */
/* WARNING: Removing unreachable block (ram,0x000eae72) */
/* WARNING: Removing unreachable block (ram,0x000eae8e) */
/* WARNING: Removing unreachable block (ram,0x000eae8a) */
/* WARNING: Removing unreachable block (ram,0x000eae90) */
/* WARNING: Removing unreachable block (ram,0x000eae94) */
/* WARNING: Removing unreachable block (ram,0x000eaec0) */
/* WARNING: Removing unreachable block (ram,0x000eaed0) */
/* WARNING: Removing unreachable block (ram,0x000eaed4) */
/* WARNING: Removing unreachable block (ram,0x000eaed8) */
/* WARNING: Removing unreachable block (ram,0x000eaee4) */
/* WARNING: Removing unreachable block (ram,0x000eaee8) */
/* WARNING: Removing unreachable block (ram,0x000eaefe) */
/* WARNING: Removing unreachable block (ram,0x000eaef2) */
/* WARNING: Removing unreachable block (ram,0x000eaf06) */
/* WARNING: Removing unreachable block (ram,0x000eaf10) */
/* WARNING: Removing unreachable block (ram,0x000eaf12) */
/* WARNING: Removing unreachable block (ram,0x000eaf20) */
/* WARNING: Removing unreachable block (ram,0x000eaf1c) */
/* WARNING: Removing unreachable block (ram,0x000eaf22) */
/* WARNING: Removing unreachable block (ram,0x000eaf2c) */
/* WARNING: Removing unreachable block (ram,0x000eaf34) */
/* WARNING: Removing unreachable block (ram,0x000eaf3e) */
/* WARNING: Removing unreachable block (ram,0x000eaf48) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eaca0(void)

{
  bool bVar1;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    isIRQinterruptsEnabled();
  }
                    /* WARNING (jumptable): Read-only address (ram,0x000101b4) is written */
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING (jumptable): Read-only address (ram,0x000101b4) is written */
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  return;
}
