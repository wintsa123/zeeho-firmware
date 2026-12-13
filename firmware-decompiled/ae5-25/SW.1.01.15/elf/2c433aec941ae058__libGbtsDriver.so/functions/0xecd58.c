// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ecd58
// 地址：0xecd58
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000ecd58(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;

  thunk_EXT_FUN_10010c74();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    isIRQinterruptsEnabled();
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  DAT_00057b0c = param_3[2];
  DAT_00057b08 = param_3[1];
  DAT_00057b04 = *param_3;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  return;
}
