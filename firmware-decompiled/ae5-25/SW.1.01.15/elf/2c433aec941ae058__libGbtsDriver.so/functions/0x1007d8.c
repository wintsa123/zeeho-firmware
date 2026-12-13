// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001007d8
// 地址：0x1007d8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001007d8(void)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  uint *local_1c [2];

  uVar5 = 0;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar4 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  if (DAT_000007d8 == 0x80) {
    (*(code *)0xed15)();
  }
  DAT_000007d8 = DAT_000007d8 | 0x40;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar4 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  (*(code *)0x4c75634d)(local_1c);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  if (local_1c[0] != (uint *)0x0) {
    *(undefined1 *)(local_1c[0] + 5) = 0x2f;
    *(undefined2 *)(local_1c[0] + 4) = 0;
    uVar4 = (*(code *)&SUB_705f6700)(_DAT_00000ae4);
    *local_1c[0] = uVar4 & 0xffffffc;
    DAT_0005785c = local_1c[0];
    (*(code *)0x63624172)(local_1c[0],_DAT_00000ae4);
    do {
      if (-1 < (int)((uint)DAT_000007d8 << 0x19)) goto LAB_0010099e;
      (*(code *)((int)&DAT_00020518 + 2))(0x1a322);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 100000);
    (*(code *)0x639)(0x20b,1,6,0,0,0x2e3,0);
    puVar3 = DAT_0005785c;
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = isIRQinterruptsEnabled();
    }
    DWORD_ARRAY_00010120[0x25] = uVar5 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    disableIRQinterrupts();
    if (DAT_0005785c != (uint *)0x0) {
      thunk_EXT_FUN_100b854e((char)DAT_0005785c[5],0x4c);
      (**(code **)("file_access_check" + extraout_r1 * 4 + 3))(puVar3);
      *(char *)((int)DAT_0005785c + 0x16) = (char)DAT_0005785c[5];
      *(undefined1 *)(DAT_0005785c + 5) = 0;
      *(undefined1 *)((int)DAT_0005785c + 0x12) = 0;
      *(undefined1 *)((int)DAT_0005785c + 0x13) = 0;
      *(undefined2 *)(DAT_0005785c + 4) = 0;
      DAT_0005785c = (uint *)0x0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts(1);
    }
  }
LAB_0010099e:
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar5 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  DAT_000007d8 = DAT_000007d8 & 0xbf;
  if (DAT_000007d8 == 0x80) {
    if (DAT_000007b4 != '\0') {
      (*(code *)0x1210a4)(0x7ac,0);
    }
    iVar2 = _DAT_000007a8;
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = isIRQinterruptsEnabled();
    }
    DWORD_ARRAY_00010120[0x25] = uVar5 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    disableIRQinterrupts();
    if (_DAT_000007a8 != 0) {
      thunk_EXT_FUN_100b854e(*(undefined1 *)(_DAT_000007a8 + 0x14),0x4c);
      (**(code **)("file_access_check" + extraout_r1_00 * 4 + 3))(iVar2);
      *(undefined1 *)(_DAT_000007a8 + 0x16) = *(undefined1 *)(_DAT_000007a8 + 0x14);
      *(undefined1 *)(_DAT_000007a8 + 0x14) = 0;
      *(undefined1 *)(_DAT_000007a8 + 0x12) = 0;
      *(undefined1 *)(_DAT_000007a8 + 0x13) = 0;
      *(undefined2 *)(_DAT_000007a8 + 0x10) = 0;
      _DAT_000007a8 = 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts(1);
    }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    DAT_000007d8 = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  if (DAT_000007d8 != 0x82) {
    if (_DAT_0000081c != 0) {
      if (*(char *)(_DAT_0000081c + 0x1e6) != '\x0e') {
        (*(code *)0xc416)(*(undefined1 *)(_DAT_0000081c + 0x28c),_DAT_0000081c + 0x180,0,2,0,0);
        (*(code *)0x6d5f7465)(_DAT_0000081c);
      }
      _DAT_0000081c = 0;
    }
    if (DAT_000007d8 == 0x81) {
      return;
    }
  }
  (*(code *)0x7465675f)(_DAT_000001cc);
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  return;
}
