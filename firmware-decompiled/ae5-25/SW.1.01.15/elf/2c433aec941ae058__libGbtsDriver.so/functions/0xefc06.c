// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000efc06
// 地址：0xefc06
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000efc06(undefined4 param_1,undefined2 param_2)

{
  bool bVar1;
  undefined2 *puVar2;
  uint uVar3;

  puVar2 = (undefined2 *)(*(code *)0x6f697372)(8);
  if (puVar2 == (undefined2 *)0x0) {
    (*(code *)0xfc)(0,0x354,set_check_type & 8,0x85);
    return 0;
  }
  *puVar2 = param_2;
  *(undefined4 *)(puVar2 + 2) = param_1;
  FUN_000d0010(puVar2,&DAT_00057e1c);
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar3 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  if (((DAT_0005742c == '\0') &&
      (DAT_0005743c = (undefined2 *)(*(code *)0x50)(&DAT_00057e1c), puVar2 = DAT_00057438,
      DAT_0005743c != (undefined2 *)0x0)) && (DAT_00057438 != (undefined2 *)0x0)) {
    *DAT_00057438 = (short)*(undefined4 *)(DAT_0005743c + 2);
    DAT_0005742c = '\x01';
    puVar2[1] = *DAT_0005743c;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  return 1;
}
