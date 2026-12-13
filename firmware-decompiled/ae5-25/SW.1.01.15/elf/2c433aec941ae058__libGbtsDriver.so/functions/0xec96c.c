// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ec96c
// 地址：0xec96c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ec96c(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  code *pcVar6;

  (*(code *)0x1638)();
  uVar2 = (*(code *)0x1638)();
  (*(code *)0)(0x35);
  if (uVar2 == 0x80000000) {
    DAT_00057af0 = DAT_00057af0 + 1;
    DAT_00057af4 = DAT_00057af4 + 1;
    if (DAT_00057af4 == 3) {
      DAT_00057af4 = 0;
      DAT_00057af8 = DAT_00057af8 + 1;
      if (DAT_00057af0 - DAT_00057aec == 3) {
        DAT_00057afc = DAT_00057afc + 1;
      }
      else {
        DAT_00057afc = 0;
      }
      DAT_00057aec = DAT_00057af0;
      if (DAT_00057afc == 3) {
        _DAT_c003701c = _DAT_c003701c & 0x7fffffff;
        _DAT_c003710c = _DAT_c003710c & 0x1ff;
        _DAT_c0037018 = 0xffffffff;
        (*(code *)0)(0x18);
        DAT_00057af0 = 0;
        DAT_00057af4 = 0;
        DAT_00057afc = 0;
        DAT_00057aec = 0;
        DAT_00057af8 = 0;
        DAT_00057b00 = DAT_00057b00 + 1;
        return;
      }
      _DAT_c0037018 = 0xffffffff;
      _DAT_c0037108 = 0x1ff;
      _DAT_c003710c = (_DAT_c003710c & 0x1f8) + 0x80000000;
      _DAT_c003701c = 0x80080000;
      FUN_000b0012();
      (*(code *)0x40)();
      return;
    }
  }
  else {
    DAT_00057af4 = 0;
  }
                    /* WARNING: Read-only address (ram,0x000175bc) is written */
  uRam000175bc = uVar2;
  (*(code *)0x18571)(uVar2 & 0xfff7ffff);
  iVar3 = (*(code *)0x14ea1)(0x430,2);
  if ((iVar3 == 1) && (puVar4 = (undefined2 *)FUN_00037f10(0x1ab94,0), puVar4 != (undefined2 *)0x0))
  {
    *puVar4 = 0x430;
    *(undefined1 *)(puVar4 + 1) = 2;
    *(undefined1 *)((int)puVar4 + 3) = 4;
    *(uint *)(puVar4 + 2) = uVar2;
    FUN_000d0010(puVar4,0x19bc8);
    (*(code *)0x1b82)(0xf9,0x2000);
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar5 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  uVar5 = 1;
  do {
    if (((*(uint *)(uVar5 * 0xc + 0x120a58) & uVar2) != 0) &&
       (pcVar6 = *(code **)(uVar5 * 0xc + 0x120a5c), pcVar6 != (code *)0x0)) {
      (*pcVar6)();
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x110);
                    /* WARNING: Read-only address (ram,0x000175bc) is written */
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  (*(code *)0)(0x36);
  return;
}
