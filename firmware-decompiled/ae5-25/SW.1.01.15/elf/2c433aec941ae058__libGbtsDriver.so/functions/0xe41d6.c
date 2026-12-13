// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e41d6
// 地址：0xe41d6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000e41e6) */
/* WARNING: Removing unreachable block (ram,0x000e41fe) */
/* WARNING: Removing unreachable block (ram,0x000e4254) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000e41d6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  uRam00026ddc = 0x4606eed8;
  uRam00026bb0 = 0xf248e064;
                    /* WARNING: Read-only address (ram,0x00026bb0) is written */
                    /* WARNING: Read-only address (ram,0x00026ddc) is written */
                    /* WARNING: Read-only address (ram,0x00026bb0) is written */
                    /* WARNING: Read-only address (ram,0x00026ddc) is written */
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  _DAT_000001b8 = _DAT_000001b8 << 1 | uVar2;
  disableIRQinterrupts();
  iVar3 = thunk_EXT_FUN_1003812e(param_1,param_2,param_3,param_4);
  if (iVar3 != 0xff) {
    thunk_EXT_FUN_1003826a(_DAT_00002da4 + iVar3 * 0x30,iVar3 * 6 + -0xdb71f9c);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_000001b8 & 1) == 1);
  }
  _DAT_000001b8 = _DAT_000001b8 >> 1;
  return iVar3;
}
