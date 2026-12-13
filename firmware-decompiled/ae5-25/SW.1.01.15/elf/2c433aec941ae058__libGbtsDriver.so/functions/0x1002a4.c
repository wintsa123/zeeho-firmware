// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001002a4
// 地址：0x1002a4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001004e2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001002a4(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;

  uVar5 = 0;
  uVar6 = 7;
  (*(code *)0x14eb9)(param_1 + 0xcU & 0xff);
  param_1 = param_1 * 0xe8;
  if (*(char *)(param_1 + _DAT_00000188 + 0x45) == '\x01') {
    uVar4 = 0;
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      uVar4 = isIRQinterruptsEnabled();
    }
    DWORD_ARRAY_00010120[0x25] = uVar4 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    disableIRQinterrupts();
    (*(code *)0x1210a4)(param_1 + _DAT_00000188 + 0xc,0);
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      enableIRQinterrupts(1);
    }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    DWORD_ARRAY_00010120[0x25] = 0xcc;
  }
  if (((int)((uint)*(byte *)(param_1 + _DAT_00000188 + 0x44) << 0x18) < 0) ||
     (*(int *)(_DAT_00000188 + param_1) != 0)) {
    bVar1 = *(byte *)(param_1 + _DAT_00000188 + 0x45);
    if (4 < bVar1) {
      uVar6 = 0x10;
    }
    (*(code *)1)(0,uVar6,0,0,0x1a,bVar1);
    if (*(int *)(param_1 + _DAT_00000188 + 0xbc) != 0) {
      uVar4 = 0;
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        uVar4 = isIRQinterruptsEnabled();
      }
      DWORD_ARRAY_00010120[0x25] = uVar4 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
      disableIRQinterrupts();
      iVar7 = *(int *)(param_1 + _DAT_00000188 + 0xbc);
      if (iVar7 != 0) {
        thunk_EXT_FUN_100b854e(*(undefined1 *)(iVar7 + 0x14),0x4c);
        (**(code **)("file_access_check" + extraout_r1 * 4 + 3))(iVar7);
        iVar7 = param_1 + _DAT_00000188;
        *(undefined1 *)(*(int *)(iVar7 + 0xbc) + 0x16) =
             *(undefined1 *)(*(int *)(iVar7 + 0xbc) + 0x14);
        *(undefined1 *)(*(int *)(iVar7 + 0xbc) + 0x14) = 0;
        *(undefined1 *)(*(int *)(iVar7 + 0xbc) + 0x12) = 0;
        *(undefined1 *)(*(int *)(iVar7 + 0xbc) + 0x13) = 0;
        *(undefined2 *)(*(int *)(iVar7 + 0xbc) + 0x10) = 0;
        *(undefined4 *)(iVar7 + 0xbc) = 0;
      }
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        enableIRQinterrupts(1);
      }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
      DWORD_ARRAY_00010120[0x25] = 0xcc;
    }
    if (*(char *)(param_1 + _DAT_00000188 + 0x45) == '\x01') {
      uVar4 = 0;
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        uVar4 = isIRQinterruptsEnabled();
      }
      DWORD_ARRAY_00010120[0x25] = uVar4 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
      disableIRQinterrupts();
      iVar7 = *(int *)(_DAT_00000188 + param_1);
      if (iVar7 != 0) {
        thunk_EXT_FUN_100b854e(*(undefined1 *)(iVar7 + 0x14),0x4c);
        (**(code **)("file_access_check" + extraout_r1_00 * 4 + 3))(iVar7);
        iVar7 = _DAT_00000188;
        *(undefined1 *)(*(int *)(_DAT_00000188 + param_1) + 0x16) =
             *(undefined1 *)(*(int *)(_DAT_00000188 + param_1) + 0x14);
        *(undefined1 *)(*(int *)(iVar7 + param_1) + 0x14) = 0;
        *(undefined1 *)(*(int *)(iVar7 + param_1) + 0x12) = 0;
        *(undefined1 *)(*(int *)(iVar7 + param_1) + 0x13) = 0;
        *(undefined2 *)(*(int *)(iVar7 + param_1) + 0x10) = 0;
        *(undefined4 *)(iVar7 + param_1) = 0;
      }
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        enableIRQinterrupts(1);
      }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
      DWORD_ARRAY_00010120[0x25] = 0xcc;
    }
    *(undefined1 *)(param_1 + _DAT_00000188 + 0x44) = 0x82;
    FUN_00115212();
    DAT_00000162 = DAT_00000162 | 8;
    bVar1 = *(byte *)(param_1 + _DAT_00000188 + 0x44);
    while ((int)((uint)bVar1 << 0x18) < 0) {
      (*(code *)((int)&DAT_00020518 + 2))(0x1a322);
      uVar5 = uVar5 + 1;
      if (99999 < uVar5) {
        (*(code *)0xfc)(0,0x1c0,1,0x85);
        thunk_EXT_FUN_10002b7e();
        break;
      }
      bVar1 = *(byte *)(param_1 + _DAT_00000188 + 0x44);
    }
    DAT_00000162 = DAT_00000162 & 0xf7;
  }
  *(undefined1 *)(param_1 + _DAT_00000188 + 0x44) = 0;
  uVar5 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar5 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar5 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  cVar2 = *(char *)(param_1 + _DAT_00000188 + 0x45);
  if (((((cVar2 == '\0') || (cVar2 == '\x01')) || (cVar2 == '\x04')) ||
      ((cVar2 == '\x05' || (cVar2 == '\x06')))) &&
     (iVar7 = *(int *)(param_1 + _DAT_00000188 + 4), iVar7 != 0)) {
    if (*(char *)(iVar7 + 0x1e6) != '\x0e') {
      if (DAT_0000021e < '\x01') {
        (*(code *)0xfc)(0,0x1d6,1,0x85);
        thunk_EXT_FUN_10002b7e();
      }
      DAT_0000021e = DAT_0000021e + -1;
      if (DAT_0000021e == '\0') {
        (*(code *)0x6d5f7465)(*(undefined4 *)(param_1 + _DAT_00000188 + 4));
        (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)
                  (*(undefined4 *)(param_1 + _DAT_00000188 + 8));
        _DAT_00000220 = 0;
        DAT_00057960 = 0;
      }
    }
    *(undefined4 *)(param_1 + _DAT_00000188 + 4) = 0;
    *(undefined4 *)(param_1 + _DAT_00000188 + 8) = 0;
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  (*(code *)0x73636241)();
  return;
}
