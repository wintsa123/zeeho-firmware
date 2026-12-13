// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00116548
// 地址：0x116548
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00116548(void)

{
  bool bVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;

  uVar4 = 0;
  do {
    iVar5 = uVar4 * 8;
    if ((*(int *)(iVar5 + 0xc48) != 0) && (*(char *)(iVar5 + 0xc4c) == '\x01')) {
      if (*(char *)(*(int *)(iVar5 + 0xc48) + 0x1e6) != '\x03') {
                    /* WARNING: Read-only address (ram,0x00010006) is written */
        Elf32_Ehdr_00010000.e_ident_version = 1;
        (*(code *)0x1b82)(0,0x20);
      }
      *(undefined1 *)(*(int *)(iVar5 + 0xc48) + 0x1e6) = 0;
      (*(code *)0x695f6574)(*(undefined4 *)(iVar5 + 0xc48));
    }
    do {
      uVar4 = uVar4 + 1 & 0xffff;
      if (0x16 < uVar4) {
        DAT_0005794c = 0xff;
        FUN_00116458(0,0x2010);
        uVar4 = 0;
        do {
          if (*(int *)(uVar4 * 4 + 0xad4) != 0) {
            uVar2 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar2 = isIRQinterruptsEnabled();
            }
            DWORD_ARRAY_00010120[0x25] = uVar2 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
            disableIRQinterrupts();
            (*(code *)&SUB_74656700)();
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              enableIRQinterrupts(1);
            }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
            DWORD_ARRAY_00010120[0x25] = 0xcc;
          }
          uVar4 = uVar4 + 1 & 0xffff;
        } while (uVar4 < 5);
        (*(code *)0xfc)(0,0x170,1,0x85);
        thunk_EXT_FUN_10002b7e();
                    /* WARNING: Read-only address (ram,0x00010006) is written */
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
                    /* WARNING: Read-only address (ram,0x0001aaf2) is written */
        uRam0001aaf2 = 0xd3;
        thunk_EXT_FUN_10040c9e();
                    /* WARNING: Read-only address (ram,0x0001aaf2) is written */
        uRam0001aaf2 = 0x37;
        thunk_EXT_FUN_100b854a(0x9f0,0x50);
        _DAT_00000a18 = 0x2000;
        _DAT_00000a3a = 0xc;
        _DAT_00000a38 = 0x24;
        uVar4 = 7;
        do {
          uVar3 = 1;
          if ((FUN_00016ffc & 1) == 0) {
            uVar3 = 0x14;
          }
        } while ((*(ushort *)(uVar4 * 2 + 0x100bd296) < uVar3) &&
                (uVar4 = uVar4 - 1 & 0xff, uVar4 != 0));
        DAT_00057950 = (undefined1)uVar4;
        thunk_EXT_FUN_100baafe(&DAT_00058d13,0xff);
        DAT_00058d17 = 0x1f;
        (*(code *)0x121060)(&DAT_00058d18,&DAT_00058d13);
        DAT_00058d3d = FUN_000feb08(&DAT_00058d13);
        DAT_00058d0c = 0x305f;
        DAT_00058d40 = 0;
        DAT_00058d44 = 0;
        DAT_00058d48 = 0;
        _DAT_00058d4c = 0;
        _DAT_00058d50 = 0;
        (*(code *)0xc)(&DAT_00058dcc);
                    /* WARNING: Read-only address (ram,0x00010006) is written */
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
                    /* WARNING: Read-only address (ram,0x0001aaf2) is written */
        thunk_EXT_FUN_100b854a(0xf3c,0x78);
        thunk_EXT_FUN_100b854a(&DAT_00058d54,0x78);
        DAT_0000017e = FUN_000f9ca8();
        DAT_0000017f = DAT_0000017e;
        thunk_EXT_FUN_100baa98(&DAT_0005782c,&DAT_00057114);
        DAT_000001f5 = 0x80;
        DAT_000001f6 = 0x24;
        FUN_000e7bf2();
        DAT_00057326 = 0x7f;
        return;
      }
    } while (0x16 < uVar4);
  } while( true );
}
