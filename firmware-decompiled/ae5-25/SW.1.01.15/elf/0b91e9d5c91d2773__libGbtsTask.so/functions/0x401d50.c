// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00401d50
// 地址：0x401d50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00401d50(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  byte local_50 [8];
  undefined1 *local_48;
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
    if (0xd < DAT_04840000) {
      (*(code *)CONCAT13(uRam0ca00004,_DAT_0ca00001))(0,&DAT_050a0000,1,0x85);
      thunk_EXT_FUN_b4031000();
    }
    *(undefined2 *)(&DAT_02b00001 + (uint)DAT_04840000 * 4) = 1;
    *(undefined2 *)((uint)DAT_04840000 * 4 + 0x2b00003) = 0;
    DAT_04840000 = DAT_04840000 + 1;
    bVar5 = 0;
  }
  else {
    if (0xd < DAT_04840000) {
      (*(code *)CONCAT13(uRam0ca00004,_DAT_0ca00001))(0,&DAT_04840000,1,0x85);
      thunk_EXT_FUN_b4031000();
    }
    iVar6 = (uint)DAT_04840000 * 4;
    *(undefined2 *)(iVar6 + 0x2b00000) = 2;
    *(undefined2 *)(iVar6 + 0x2b00002) = 0;
    uVar4 = DAT_04840000 + 1;
    DAT_04840000 = (byte)uVar4;
    bVar5 = 1;
    if ((param_2 & 1) != 0) {
      if (0xd < (uVar4 & 0xff)) {
        (*(code *)CONCAT13(uRam0ca00004,_DAT_0ca00001))(0,0x48a0000,1,0x85);
        thunk_EXT_FUN_b4031000();
      }
      *(undefined2 *)((uint)DAT_04840000 * 4 + 0x2b00000) = 6;
      *(short *)((uint)DAT_04840000 * 4 + 0x2b00002) = (short)local_1c;
      DAT_04840000 = DAT_04840000 + 1;
      bVar5 = 7;
    }
    if ((int)(param_2 << 0x1e) < 0) {
      if (0xd < DAT_00cc0000) {
        (*(code *)CONCAT13(uRam0ca00004,_DAT_0ca00001))(0,0x4910000,1,0x85);
        thunk_EXT_FUN_b4031000();
      }
      uVar4 = (uint)DAT_00cc0000;
      *(undefined2 *)(uVar4 * 4 + 0x2b00000) = 6;
      DAT_00cc0000 = DAT_00cc0000 + 1;
      *(short *)(uVar4 * 4 + 0x2b00002) = (short)local_18;
      bVar5 = bVar5 + 6;
    }
    iVar6 = param_5 * 0xe8;
    sVar2 = (short)iVar6;
    if ((int)(param_2 * 0x10000000) < 0) {
      if (local_24 == 2) {
        if (0xd < DAT_04840000) {
          (*(code *)CONCAT13(uRam0ca00004,_DAT_0ca00001))(0,0x49e100b,1,0x85);
          thunk_EXT_FUN_b4031000();
        }
        *(undefined2 *)((uint)DAT_04840000 * 4 + 0x2b00000) = 2;
        *(short *)((uint)DAT_04840000 * 4 + 0x2b00002) = sVar2 + (short)_DAT_052c0000 + 0x56;
      }
      else {
        if (0xd < DAT_04840000) {
          (*(code *)CONCAT13(uRam0ca00004,_DAT_0ca00001))(0,0x4a20000,1,0x85);
          thunk_EXT_FUN_b4031000();
        }
        *(undefined2 *)((uint)DAT_04840000 * 4 + 0x2b00000) = 2;
        *(short *)((uint)DAT_04840000 * 4 + 0x2b00002) = sVar2 + (short)_DAT_052c0000 + 0x54;
      }
      DAT_04840000 = DAT_04840000 + 1;
      bVar5 = bVar5 + 2;
    }
    local_2c = 0x33a0000;
    local_48 = &DAT_0eb40000;
    if ((int)(param_2 << 0x1b) < 0) {
      if (param_6 == 0) {
        param_2 = param_2 & 0xef;
      }
      else {
        (*_DAT_79500001)(param_6 + 4,0x33a0000,&local_40,local_50);
        if (*(ushort *)(&DAT_d2960005 + (uint)DAT_d2960005 * 2) < 0x33) {
          bVar3 = 0x40;
        }
        else {
          bVar3 = 0;
        }
        DAT_03380003 = *(byte *)(param_6 + 0xc) & 0x3f | bVar3 | local_50[0] << 7;
        DAT_03380004 = (undefined1)local_40;
        DAT_03380005 = (byte)(local_40 >> 8) & 0x1f |
                       *(char *)(*(byte *)(iVar6 + _DAT_052c0000 + 0xb8) + 0x71220000) << 5;
        if (0xd < DAT_04840000) {
          (*(code *)CONCAT13(uRam0ca00004,_DAT_0ca00001))(0,0x4c70005,1,0x85);
          thunk_EXT_FUN_b4031000();
        }
        uVar4 = (uint)DAT_04840000;
        *(undefined2 *)(uVar4 * 4 + 0x2b00000) = 3;
        DAT_04840000 = DAT_04840000 + 1;
        *(short *)(uVar4 * 4 + 0x2b00002) = (short)local_48;
        bVar5 = bVar5 + 3;
      }
    }
    if ((int)(param_2 << 0x1a) < 0) {
      local_38 = *(undefined4 *)(iVar6 + _DAT_052c0000 + 0x74);
      local_34 = *(undefined4 *)(iVar6 + _DAT_052c0000 + 0x78);
      (*_DAT_0e3c0000)(&local_38,_DAT_0ad40010 + 0x14);
      (*_DAT_0eb40000)(&local_38,local_2c,&local_40,local_50);
      DAT_00cc0005 = (undefined1)(undefined2)local_40;
      DAT_00cc0006 = (byte)((ushort)(undefined2)local_40 >> 8) & 0x1f | (local_50[0] & 1) << 5;
      iVar6 = param_5 * 0x7c + _DAT_79540001;
      local_2c = iVar6 + 0x40;
      uVar1 = *(ushort *)(iVar6 + 0x58);
      local_40._0_1_ = (undefined1)uVar1;
      DAT_00cc0007 = (undefined1)local_40;
      local_40._1_1_ = (undefined1)(uVar1 >> 8);
      DAT_03410008 = local_40._1_1_;
      local_40 = (uint)uVar1;
      thunk_EXT_FUN_b403100a(&DAT_00cc0000,iVar6 + 7);
      DAT_0341000d = DAT_0341000d | *(char *)(iVar6 + 99) << 5;
      _DAT_0341000e = *(undefined2 *)(local_2c + 8);
      _DAT_03410010 = *(undefined2 *)(local_2c + 10);
      local_48[0x10] = *(undefined1 *)(iVar6 + 0x60);
      local_48[0x11] = *(undefined1 *)(iVar6 + 0x61);
      local_48[0x12] = *(undefined1 *)(iVar6 + 0x62);
      DAT_03410015 = *(undefined1 *)(iVar6 + 4);
      DAT_03410016 = *(undefined1 *)(iVar6 + 5);
      if (0xd < DAT_00cc0000) {
        (*_DAT_0ca00000)(0,&DAT_04f50000,1,0x85);
        thunk_EXT_FUN_b4031000();
      }
      uVar4 = (uint)DAT_04f50000;
      *(undefined2 *)(&DAT_02b00001 + uVar4 * 4) = 0x12;
      DAT_04f50000 = DAT_04f50000 + 1;
      *(undefined2 *)(uVar4 * 4 + 0x2b00003) = 0;
      bVar5 = bVar5 + 0x12;
    }
    if ((int)(param_2 << 0x19) < 0) {
      if (0xd < DAT_00cc0000) {
        (*_DAT_0ca00000)(0,0x4fc0000,1,0x85);
        thunk_EXT_FUN_b4031000();
      }
      uVar4 = (uint)DAT_04f50000;
      *(undefined2 *)(&DAT_02b00001 + uVar4 * 4) = 1;
      DAT_04f50000 = DAT_04f50000 + 1;
      *(short *)(uVar4 * 4 + 0x2b00003) = sVar2 + (short)_DAT_050a0000 + 0xab;
      bVar5 = bVar5 + 1;
    }
    DAT_03410001 = (undefined1)param_2;
  }
  DAT_03380000 = (byte)(local_24 << 6) | bVar5 & 0x3f;
  return bVar5 + 1;
}
