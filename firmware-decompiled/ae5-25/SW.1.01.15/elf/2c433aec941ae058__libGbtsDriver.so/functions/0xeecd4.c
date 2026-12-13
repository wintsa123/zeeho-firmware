// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000eecd4
// 地址：0xeecd4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eecd4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;

  if (param_1 == 0) {
    if (DAT_000008c6 == '\x01') {
      (*(code *)0x746547)(0,1,0x746547,param_4,param_4);
    }
    DAT_000008c6 = 0;
    return;
  }
  (*(code *)0x1f1a)(&DAT_00019c74);
  FUN_00023710(&DAT_00019c74);
  _DAT_000008c8 = 0;
  _DAT_000008cc = 0xffffffff;
  if (((~DAT_000007d8 & 0x81) == 0) && (DAT_000008c6 != '\x01')) {
    DAT_000008c6 = 2;
    return;
  }
  DAT_000008c6 = 1;
  FUN_000f9dde(&DAT_00058e38,DAT_0000083d,_DAT_00000838,_DAT_00000834,DAT_00000847);
  (*(code *)&SUB_00002060)(0x834);
  if (DAT_00058e24 == 0) {
    DAT_00058e24 = 1;
  }
  FUN_000f9d7e(&DAT_00058e20);
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar2 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  DAT_0005794e = (&DAT_0005711e)[DAT_00000847];
  FUN_000f9f26();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  (*(code *)0x746547)(1);
  return;
}
