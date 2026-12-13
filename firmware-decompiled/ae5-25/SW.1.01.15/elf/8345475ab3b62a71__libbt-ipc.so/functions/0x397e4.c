// 功能：功能未能确认；可见对 strlen、bw_debug 的调用。
// 名称：command_line_init
// 地址：0x397e4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void command_line_init(void)

{
  int iVar1;
  size_t sVar2;
  undefined4 in_r3;
  uint uVar3;
  size_t sVar4;

  _DAT_000fc6c8 = 0;
  sVar4 = 4;
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 0xc;
    uVar3 = uVar3 + 1 & 0xffff;
    sVar2 = strlen(*(char **)(uartCmdLineTable + iVar1 + 4));
    if (sVar2 != sVar4) {
      bw_debug("[assert]\t","%d",1,in_r3);
      return;
    }
    sVar4 = (size_t)(byte)uartCmdLineTable[uVar3 * 0xc];
  } while (sVar4 != 0);
  return;
}
