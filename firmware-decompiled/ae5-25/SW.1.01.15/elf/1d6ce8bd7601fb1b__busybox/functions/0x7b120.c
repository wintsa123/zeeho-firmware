// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086128、FUN_0009ed0e、FUN_000812cc、FUN_0007a74c、FUN_0007a188，使用字符串 "gfu::n::p:r::m::c::k::a::B:tTiId::S:D:P:X:K:A…"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0007b120
// 地址：0x7b120
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0007b120(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;

  puVar6 = &DAT_000d9228;
  iVar8 = 0;
  do {
    iVar1 = FUN_00086128(param_1,param_2,
                         "gfu::n::p:r::m::c::k::a::B:tTiId::S:D:P:X:K:A:L:W:CyYzZU:Q:wx::b:R:");
    if (iVar1 < 0) {
      if (iVar8 == 0) {
        DAT_000d922c = 1;
        DAT_000d9248 = 1;
        DAT_000d924c = 1;
        DAT_000d9260 = 1;
        _DAT_000d9250 = 1;
        _DAT_000d9264 = 1;
        DAT_000d9254 = 1;
        DAT_000d9290 = 1;
      }
      puVar6 = (uint *)(param_2 + DAT_000d91f4 * 4);
      if (*(int *)(param_2 + DAT_000d91f4 * 4) != 0) goto LAB_0007b3d6;
      iVar2 = FUN_0009ed0e();
      if (iVar2 != 0) {
        FUN_000812cc();
LAB_0007b3d6:
        do {
          puVar7 = puVar6 + 1;
          FUN_0007a74c(*puVar6);
          puVar6 = puVar7;
        } while (*puVar7 != 0);
        return;
      }
      FUN_0007a188();
    }
    uVar4 = puVar6[0x32];
    if (iVar1 == 0x49) {
      uVar4 = uVar4 | 1;
    }
    puVar6[0x32] = uVar4;
    uVar4 = *puVar6;
    if (iVar1 == 0x69) {
      uVar4 = uVar4 | 1;
    }
    *puVar6 = uVar4;
    uVar4 = puVar6[1];
    if (iVar1 == 0x67) {
      uVar4 = uVar4 | 1;
    }
    puVar6[1] = uVar4;
    uVar4 = puVar6[2];
    if (iVar1 == 0x66) {
      uVar4 = uVar4 | 1;
    }
    puVar6[2] = uVar4;
    if (iVar1 == 0x75) {
      uVar4 = FUN_000969d0(&DAT_000d9274);
      puVar6[10] = uVar4;
    }
    else if (iVar1 == 100) {
      uVar4 = FUN_0007a16c(&DAT_000d928c,0,9);
      puVar6[0x1a] = uVar4;
    }
    else if (iVar1 == 0x6e) {
      uVar4 = FUN_000969d0(&DAT_000d9280);
      puVar6[0xd] = uVar4;
    }
    else if (iVar1 == 0x70) {
      puVar6[7] = 1;
      if (DAT_000dafdc != 0) {
        uVar4 = FUN_0007a1e8();
        puVar6[0x10] = uVar4;
        puVar6[6] = ~uVar4 >> 0x1f;
      }
    }
    else if (iVar1 == 0x72) {
      uVar4 = FUN_000969d0(&DAT_000d9270);
      puVar6[9] = uVar4;
    }
    else if (iVar1 == 0x6d) {
      uVar4 = FUN_000969c6(&DAT_000d9278);
      puVar6[0xb] = uVar4;
    }
    else if (iVar1 == 99) {
      uVar4 = FUN_000969c6(&DAT_000d9288);
      puVar6[0xf] = uVar4;
    }
    else if (iVar1 == 0x6b) {
      uVar4 = FUN_000969d0(&DAT_000d9284);
      puVar6[0xe] = uVar4;
    }
    else if (iVar1 == 0x61) {
      uVar4 = FUN_000969c6(&DAT_000d926c);
      puVar6[8] = uVar4;
    }
    else if (iVar1 == 0x42) {
      uVar4 = FUN_0007a16c(&DAT_000d92ec,1,0xff);
      puVar6[0x28] = uVar4;
    }
    uVar4 = puVar6[3];
    uVar5 = puVar6[4];
    if (iVar1 == 0x54) {
      uVar4 = uVar4 | 1;
    }
    if (iVar1 == 0x74) {
      uVar5 = uVar5 | 1;
    }
    puVar6[4] = uVar5;
    puVar6[3] = uVar4;
    puVar6[2] = uVar5 | uVar4 | puVar6[2];
    if (iVar1 == 0x53) {
      uVar4 = FUN_0007a16c(&DAT_000d92d4,0,0xff);
      puVar6[0x1e] = uVar4;
    }
    else if (iVar1 == 0x44) {
      uVar4 = FUN_000969c6(&DAT_000d92e0);
      puVar6[0x21] = uVar4;
    }
    else if (iVar1 == 0x50) {
      uVar4 = FUN_000969c6(&DAT_000d92dc);
      puVar6[0x20] = uVar4;
    }
    else if (iVar1 == 0x58) {
      puVar6[0x1c] = 1;
      if (DAT_000dafdc != 0) {
        uVar4 = FUN_0007a1e8();
        puVar6[0x29] = uVar4;
        puVar6[0x1b] = ~uVar4 >> 0x1f;
      }
    }
    else if (iVar1 == 0x4b) {
      uVar4 = FUN_000969d0(&DAT_000d92dc);
      puVar6[0x1d] = uVar4;
    }
    else if (iVar1 == 0x41) {
      uVar4 = FUN_000969d0(&DAT_000d92d8);
      puVar6[0x1f] = uVar4;
    }
    else if (iVar1 == 0x4c) {
      uVar4 = FUN_000969d0(&DAT_000d92e8);
      puVar6[0x23] = uVar4;
    }
    else if (iVar1 == 0x57) {
      uVar4 = FUN_000969d0(&DAT_000d92e4);
      puVar6[0x22] = uVar4;
    }
    uVar4 = puVar6[0x27];
    if (iVar1 == 0x43) {
      uVar4 = uVar4 | 1;
    }
    puVar6[0x27] = uVar4;
    uVar4 = puVar6[0x25];
    if (iVar1 == 0x79) {
      uVar4 = uVar4 | 1;
    }
    puVar6[0x25] = uVar4;
    uVar4 = puVar6[0x26];
    if (iVar1 == 0x59) {
      uVar4 = uVar4 | 1;
    }
    puVar6[0x26] = uVar4;
    uVar4 = puVar6[5];
    if (iVar1 == 0x7a) {
      uVar4 = uVar4 | 1;
    }
    puVar6[5] = uVar4;
    uVar4 = puVar6[0x24];
    if (iVar1 == 0x5a) {
      uVar4 = uVar4 | 1;
    }
    puVar6[0x24] = uVar4;
    if (iVar1 == 0x55) {
      uVar4 = FUN_000969c6(&DAT_000d9310);
      puVar6[0x36] = uVar4;
    }
    else if (iVar1 == 0x51) {
      uVar4 = FUN_000969c6(&DAT_000d927c);
      puVar6[0xc] = uVar4;
    }
    puVar6[0x34] = (uint)(iVar1 == 0x72);
    if (iVar1 == 0x78) {
      uVar4 = FUN_000969d0(&DAT_000d930c);
      puVar6[0x35] = uVar4;
    }
    else if (iVar1 == 0x62) {
      uVar4 = FUN_0007a16c(&DAT_000d9308,0,2);
      puVar6[0x33] = uVar4;
    }
    else if (iVar1 == 0x52) {
      param_1 = param_1 + -2;
      uVar4 = FUN_000969c6(&DAT_000d9314);
      iVar1 = DAT_000d91f4;
      puVar6[0x37] = uVar4;
      puVar3 = *(undefined1 **)(param_2 + iVar1 * 4);
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_000a750b;
      }
      uVar4 = FUN_00090300(puVar3);
      iVar1 = DAT_000d91f4;
      puVar6[0x3c] = uVar4;
      puVar3 = *(undefined1 **)(param_2 + (iVar1 + 1) * 4);
      param_2 = param_2 + 8;
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_000a750b;
      }
      uVar4 = FUN_00090300(puVar3);
      puVar6[0x3d] = uVar4;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}
