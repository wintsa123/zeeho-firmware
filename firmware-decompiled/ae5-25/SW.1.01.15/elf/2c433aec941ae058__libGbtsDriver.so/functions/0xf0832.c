// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f0832
// 地址：0xf0832
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_000f0832(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  byte local_50 [8];
  int local_48;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  int local_2c;
  int local_24;
  uint uStack_20;
  undefined4 local_1c;
  undefined4 local_18;

  local_24 = param_1;
  uStack_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  if (param_2 == 0) {
    if (0xd < DAT_000000cc) {
      (*(code *)0xfc)(0,0x50a,1,0x85);
      thunk_EXT_FUN_10002b7e();
    }
    *(undefined2 *)((uint)DAT_000000cc * 4 + 0x2b0) = 1;
    *(undefined2 *)((uint)DAT_000000cc * 4 + 0x2b2) = 0x338;
    DAT_000000cc = DAT_000000cc + 1;
    bVar5 = 0;
  }
  else {
    if (0xd < DAT_000000cc) {
      (*(code *)0xfc)(0,0x484,1,0x85);
      thunk_EXT_FUN_10002b7e();
    }
    iVar6 = (uint)DAT_000000cc * 4;
    *(undefined2 *)(iVar6 + 0x2b0) = 2;
    *(undefined2 *)(iVar6 + 0x2b2) = 0x338;
    uVar4 = DAT_000000cc + 1;
    DAT_000000cc = (byte)uVar4;
    bVar5 = 1;
    if ((param_2 & 1) != 0) {
      if (0xd < (uVar4 & 0xff)) {
        (*(code *)0xfc)(0,0x48a,1,0x85);
        thunk_EXT_FUN_10002b7e();
      }
      *(undefined2 *)((uint)DAT_000000cc * 4 + 0x2b0) = 6;
      *(short *)((uint)DAT_000000cc * 4 + 0x2b2) = (short)local_1c;
      DAT_000000cc = DAT_000000cc + 1;
      bVar5 = 7;
    }
    if ((int)(param_2 << 0x1e) < 0) {
      if (0xd < DAT_000000cc) {
        (*(code *)0xfc)(0,0x491,1,0x85);
        thunk_EXT_FUN_10002b7e();
      }
      uVar4 = (uint)DAT_000000cc;
      *(undefined2 *)(uVar4 * 4 + 0x2b0) = 6;
      DAT_000000cc = DAT_000000cc + 1;
      *(short *)(uVar4 * 4 + 0x2b2) = (short)local_18;
      bVar5 = bVar5 + 6;
    }
    iVar6 = param_5 * 0xe8;
    sVar2 = (short)iVar6;
    if ((int)(param_2 * 0x10000000) < 0) {
      if (local_24 == 2) {
        if (0xd < DAT_000000cc) {
          (*(code *)0xfc)(0,0x49e,1,0x85);
          thunk_EXT_FUN_10002b7e();
        }
        *(undefined2 *)((uint)DAT_000000cc * 4 + 0x2b0) = 2;
        *(short *)((uint)DAT_000000cc * 4 + 0x2b2) = sVar2 + (short)_DAT_00000188 + 0x56;
      }
      else {
        if (0xd < DAT_000000cc) {
          (*(code *)0xfc)(0,0x4a2,1,0x85);
          thunk_EXT_FUN_10002b7e();
        }
        *(undefined2 *)((uint)DAT_000000cc * 4 + 0x2b0) = 2;
        *(short *)((uint)DAT_000000cc * 4 + 0x2b2) = sVar2 + (short)_DAT_00000188 + 0x54;
      }
      DAT_000000cc = DAT_000000cc + 1;
      bVar5 = bVar5 + 2;
    }
    local_2c = 0x52c;
    local_48 = 0x33a;
    if ((int)(param_2 << 0x1b) < 0) {
      if (param_6 == 0) {
        param_2 = param_2 & 0xef;
      }
      else {
        (*(code *)0x13bbd)(param_6 + 4,0x52c,&local_40,local_50);
        if (*(ushort *)((uint)DAT_00057950 * 2 + 0x100bd296) < 0x33) {
          bVar3 = 0x40;
        }
        else {
          bVar3 = 0;
        }
        SUB_0000033a = *(byte *)(param_6 + 0xc) & 0x3f | bVar3 | local_50[0] << 7;
        DAT_0000033b = (undefined1)local_40;
        DAT_0000033c = (byte)(local_40 >> 8) & 0x1f |
                       (&DAT_00057122)[*(byte *)(iVar6 + _DAT_00000188 + 0xb8)] << 5;
        if (0xd < DAT_000000cc) {
          (*(code *)0xfc)(0,0x4c7,1,0x85);
          thunk_EXT_FUN_10002b7e();
        }
        uVar4 = (uint)DAT_000000cc;
        *(undefined2 *)(uVar4 * 4 + 0x2b0) = 3;
        DAT_000000cc = DAT_000000cc + 1;
        *(short *)(uVar4 * 4 + 0x2b2) = (short)local_48;
        bVar5 = bVar5 + 3;
      }
    }
    if ((int)(param_2 << 0x1a) < 0) {
      local_38 = *(undefined4 *)(iVar6 + _DAT_00000188 + 0x74);
      local_34 = *(undefined4 *)(iVar6 + _DAT_00000188 + 0x78);
      FUN_000b0012(&local_38,_DAT_00000ae4 + 0x14);
      (*(code *)0x13bbd)(&local_38,local_2c,&local_40,local_50);
      DAT_0000033d = (undefined1)(undefined2)local_40;
      DAT_0000033e = (byte)((ushort)(undefined2)local_40 >> 8) & 0x1f | (local_50[0] & 1) << 5;
      iVar6 = param_5 * 0x7c + DAT_00057954;
      local_2c = iVar6 + 0x40;
      uVar1 = *(ushort *)(iVar6 + 0x58);
      local_40._0_1_ = (undefined1)uVar1;
      DAT_0000033f = (undefined1)local_40;
      local_40._1_1_ = (undefined1)(uVar1 >> 8);
      DAT_00000340 = local_40._1_1_;
      local_40 = (uint)uVar1;
      thunk_EXT_FUN_100baa82(0x341,iVar6 + 7);
      DAT_00000345 = DAT_00000345 | *(char *)(iVar6 + 99) << 5;
      _DAT_00000346 = *(undefined2 *)(local_2c + 8);
      _DAT_00000348 = *(undefined2 *)(local_2c + 10);
      *(undefined1 *)(local_48 + 0x10) = *(undefined1 *)(iVar6 + 0x60);
      *(undefined1 *)(local_48 + 0x11) = *(undefined1 *)(iVar6 + 0x61);
      *(undefined1 *)(local_48 + 0x12) = *(undefined1 *)(iVar6 + 0x62);
      DAT_0000034d = *(undefined1 *)(iVar6 + 4);
      DAT_0000034e = *(undefined1 *)(iVar6 + 5);
      if (0xd < DAT_000000cc) {
        (*(code *)0xfc)(0,0x4f5,1,0x85);
        thunk_EXT_FUN_10002b7e();
      }
      uVar4 = (uint)DAT_000000cc;
      *(undefined2 *)(uVar4 * 4 + 0x2b0) = 0x12;
      DAT_000000cc = DAT_000000cc + 1;
      *(undefined2 *)(uVar4 * 4 + 0x2b2) = 0x33d;
      bVar5 = bVar5 + 0x12;
    }
    if ((int)(param_2 << 0x19) < 0) {
      if (0xd < DAT_000000cc) {
        (*(code *)0xfc)(0,0x4fc,1,0x85);
        thunk_EXT_FUN_10002b7e();
      }
      uVar4 = (uint)DAT_000000cc;
      *(undefined2 *)(uVar4 * 4 + 0x2b0) = 1;
      DAT_000000cc = DAT_000000cc + 1;
      *(short *)(uVar4 * 4 + 0x2b2) = sVar2 + (short)_DAT_00000188 + 0xab;
      bVar5 = bVar5 + 1;
    }
    DAT_00000339 = (undefined1)param_2;
  }
  DAT_00000338 = (byte)(local_24 << 6) | bVar5 & 0x3f;
  return bVar5 + 1;
}
