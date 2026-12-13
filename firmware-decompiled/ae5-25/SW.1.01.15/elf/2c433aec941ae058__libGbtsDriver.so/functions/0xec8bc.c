// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ec8bc
// 地址：0xec8bc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ec8d0) */

void FUN_000ec8bc(uint param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_58 [60];
  undefined *local_1c;
  uint local_18;

  local_1c = &DAT_00111206;
                    /* WARNING: Read-only address (ram,0x000175c4) is written */
  iRam000175c4 = 0xd1042b0a;
                    /* WARNING: Read-only address (ram,0x000175c0) is written */
  uRam000175c0 = 0x2303e001;
  local_18 = param_1;
  bVar1 = FUN_000b0012();
  while (uVar3 = (uint)bVar1, 0x3b < uVar3) {
    (*(code *)0x14929)(local_58,0x3c);
    uVar3 = 0;
                    /* WARNING: Read-only address (ram,0x000175c4) is written */
    iRam000175c4 = 0xd1042b46;
    do {
      (*(code *)0x5f657461)(local_58[uVar3]);
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0x3c);
    bVar1 = FUN_000b0012();
  }
  (*(code *)0x14929)(local_58,uVar3);
  uVar4 = 0;
  iRam000175c4 = uVar3 + 0xd1042b0a;
                    /* WARNING: Read-only address (ram,0x000175c4) is written */
  if (uVar3 != 0) {
    do {
      (*(code *)0x5f657461)(local_58[uVar4]);
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < uVar3);
  }
  cVar2 = FUN_000b0012();
  if (cVar2 == '\0') {
    (*(code *)0x18571)(local_18);
    uRam000175bc = ~local_18 & 0x2300e002;
                    /* WARNING: Read-only address (ram,0x000175bc) is written */
  }
  if (local_1c != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return;
}
