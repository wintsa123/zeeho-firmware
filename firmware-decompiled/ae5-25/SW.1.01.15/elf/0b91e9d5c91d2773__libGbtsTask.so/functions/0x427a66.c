// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00427a66
// 地址：0x427a66
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00427a66(void)

{
  bool bVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;

  uVar4 = 0;
  do {
    iVar5 = uVar4 * 8;
    if ((*(int *)(&DAT_0c480005 + iVar5) != 0) && ((&DAT_0c480009)[iVar5] == '\x01')) {
      if (*(char *)(*(int *)(&DAT_0c480005 + iVar5) + 0x1e6) != '\x03') {
                    /* WARNING: Read-only address (ram,0x00060001) is written */
        s_is_hfp_connected_0005fff4[0xd] = '\x01';
        (*(code *)0x646574)(DAT_38d80001,0x20);
      }
      *(undefined1 *)(*(int *)(&DAT_0c480005 + iVar5) + 0x1e6) = 0;
      (*_DAT_20100001)(*(undefined4 *)(&DAT_0c480005 + iVar5));
    }
    do {
      uVar4 = uVar4 + 1 & 0xffff;
      if (0x16 < uVar4) {
        DAT_71140005 = 0xff;
        FUN_00427976(0,&DAT_20100001);
        uVar4 = 0;
        do {
          if (*(int *)(&DAT_0ad40000 + uVar4 * 4) != 0) {
            uVar2 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar2 = isIRQinterruptsEnabled();
            }
            _DAT_33440001 = (code *)((int)_DAT_33440001 << 1 | uVar2);
            disableIRQinterrupts();
            (*_DAT_33440001)();
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              enableIRQinterrupts(((uint)_DAT_33440001 & 1) == 1);
            }
            _DAT_33440001 = (code *)((uint)_DAT_33440001 >> 1);
          }
          uVar4 = uVar4 + 1 & 0xffff;
        } while (uVar4 < 5);
        if (DAT_0ca00007 < 0x32) {
          (*_DAT_09f00001)(0,0x170,1,0x85);
          thunk_EXT_FUN_b4031000();
        }
        DAT_0ca00007 = DAT_0ca00007 - 0x32;
        thunk_EXT_FUN_b4031004();
        DAT_0ca00007 = DAT_0ca00007 + '2';
        thunk_EXT_FUN_48fb100a(&DAT_09f00001,0x50);
        _DAT_09f00029 = 0x2000;
        _DAT_8d13000a = 0xc;
        _DAT_8d130008 = 0x24;
        uVar4 = 7;
        do {
          uVar3 = (ushort)DAT_6ff00215;
          if ((DAT_6ff00014 & 1) == 0) {
            uVar3 = 0x14;
          }
        } while ((*(ushort *)(uVar4 * 2 + -0x200feff5) < uVar3) &&
                (uVar4 = uVar4 - 1 & 0xff, uVar4 != 0));
        DAT_71140009 = (undefined1)uVar4;
        thunk_EXT_FUN_b403100a(&DAT_8d0c0005,0xff);
        DAT_8d180010 = 0x1f;
        (*_DAT_8d2c0001)(0x53f00005,0x8d18000c);
        DAT_8d2c0012 = FUN_00410026(0x8d18000c);
        _DAT_8d180005 = 5;
        _DAT_8cdc0064 = 0;
        _DAT_8cdc0068 = 0;
        _DAT_8cdc006c = 0;
        _DAT_8cdc0070 = 0;
        _DAT_8cdc0074 = 0;
        if (DAT_1798000d != '\0') {
          (*_DAT_0f3c0001)(0x8dcc0005);
        }
        thunk_EXT_FUN_48fb100a(&DAT_0f3c0001,0x78);
        thunk_EXT_FUN_48fb100a(&DAT_8d540000,0x78);
        DAT_782c0000 = FUN_0040b1c6();
        DAT_782c0001 = DAT_782c0000;
        thunk_EXT_FUN_b403100a(0x1f40005,&DAT_71140005);
        DAT_01f40006 = 0x80;
        DAT_01f40007 = 0x24;
        FUN_003f9110();
        DAT_73260000 = 0x7f;
        return;
      }
    } while (0x16 < uVar4);
  } while( true );
}
