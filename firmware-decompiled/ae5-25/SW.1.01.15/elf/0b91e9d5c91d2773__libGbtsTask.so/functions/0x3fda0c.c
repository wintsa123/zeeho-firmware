// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fda0c
// 地址：0x3fda0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fda0c(void)

{
  bool bVar1;
  uint uVar2;

  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  _DAT_01b40001 = _DAT_01b40001 << 1 | uVar2;
  disableIRQinterrupts();
  thunk_EXT_FUN_b4031000();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_01b40001 & 1) == 1);
  }
  _DAT_01b40001 = _DAT_01b40001 >> 1;
  return;
}
