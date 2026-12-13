// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f783a
// 地址：0x3f783a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_003f783a(byte *param_1,uint param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  bool bVar14;
  uint local_3c;
  byte *local_24;
  byte *local_1c;

  uVar13 = 0;
  local_3c = 0;
  uVar11 = 0;
  uVar7 = param_2 + param_4 & 0xffff;
  if (_DAT_05780005 != (ushort *)0x0) {
    puVar12 = (ushort *)(uint)_DAT_05780005[3];
    puVar10 = (ushort *)(uint)_DAT_05780005[1];
    puVar8 = (ushort *)(uint)*_DAT_05780005;
    _DAT_f0f0000f = 0;
    local_24 = param_1;
    local_1c = param_3;
    if (uVar7 != 0) {
      do {
        uVar3 = *puVar12;
        if ((uVar3 == 0xf0f00005) && (uVar13 + 4 <= uVar7)) {
          if (puVar12 + 1 < puVar10) {
            uVar4 = puVar12[1];
          }
          else {
            uVar4 = *puVar8;
          }
          if ((undefined1 *)(uint)uVar4 != &DAT_0ca00000) goto LAB_003f7948;
          uVar9 = local_3c + 1;
          if (uVar9 < param_2) {
            *local_24 = (&DAT_05780005)[uVar11];
            uVar11 = uVar11 + 1 & 0xff;
            local_24[1] = (&DAT_05780005)[uVar11];
            local_24 = local_24 + 2;
            uVar11 = uVar11 + 1 & 0xff;
          }
          else if (uVar9 == param_2) {
            if (local_1c == (byte *)0x0) {
LAB_003f7912:
              (*_DAT_0ca00000)(0,0x1c6,1,0x85);
              thunk_EXT_FUN_b4031000();
            }
            else {
              *local_24 = (&DAT_05780005)[uVar11];
              local_24 = local_24 + 1;
              uVar9 = uVar11 + 1 & 0xff;
              uVar11 = uVar9 + 1 & 0xff;
              *local_1c = (&DAT_05780005)[uVar9];
              local_1c = local_1c + 1;
            }
          }
          else {
            if ((local_1c == (byte *)0x0) || (uVar7 <= uVar9)) goto LAB_003f7912;
            *local_1c = (&DAT_05780005)[uVar11];
            uVar11 = uVar11 + 1 & 0xff;
            local_1c[1] = (&DAT_05780005)[uVar11];
            local_1c = local_1c + 2;
            uVar11 = uVar11 + 1 & 0xff;
          }
          local_3c = local_3c + 2 & 0xffff;
          puVar12 = puVar12 + 1;
          _DAT_f0f0000f = _DAT_f0f0000f + 1;
          uVar13 = uVar13 + 4 & 0xffff;
          if (puVar10 <= puVar12) {
            puVar12 = puVar8;
          }
        }
        else {
LAB_003f7948:
          bVar14 = uVar13 + 1 != uVar7;
          bVar5 = (byte)uVar3;
          uVar9 = local_3c + 1;
          bVar6 = (byte)(uVar3 >> 8);
          pbVar2 = local_1c;
          if (uVar9 < param_2) {
            pbVar1 = &DAT_05780005 + uVar11;
            uVar11 = uVar11 + 1 & 0xff;
            *local_24 = *pbVar1 ^ bVar5;
            pbVar1 = local_24 + 1;
            if (bVar14) {
              pbVar2 = &DAT_05780005 + uVar11;
              uVar11 = uVar11 + 1 & 0xff;
              local_24[1] = *pbVar2 ^ bVar6;
              local_24 = local_24 + 2;
              goto LAB_003f7a3e;
            }
          }
          else if (uVar9 == param_2) {
            pbVar1 = (byte *)(uVar11 + 0x67b40000);
            uVar11 = uVar11 + 1 & 0xff;
            *local_24 = *pbVar1 ^ bVar5;
            local_24 = local_24 + 1;
            pbVar1 = local_24;
            if (bVar14) {
              if (local_1c != (byte *)0x0) {
                pbVar2 = (byte *)(uVar11 + 0x67b40000);
                uVar11 = uVar11 + 1 & 0xff;
                *local_1c = *pbVar2 ^ bVar6;
                local_1c = local_1c + 1;
              }
              goto LAB_003f7a3e;
            }
          }
          else {
            pbVar1 = local_24;
            if ((local_1c == (byte *)0x0) || (uVar7 < uVar9)) {
              (*_DAT_0ca00000)(0,0x208,1,0x85);
              thunk_EXT_FUN_b4031000();
              if (bVar14) goto LAB_003f7a3e;
            }
            else {
              pbVar2 = &DAT_05780005 + uVar11;
              uVar11 = uVar11 + 1 & 0xff;
              *local_1c = *pbVar2 ^ bVar5;
              pbVar2 = local_1c + 1;
              if (bVar14) {
                pbVar2 = &DAT_05780005 + uVar11;
                uVar11 = uVar11 + 1 & 0xff;
                local_1c[1] = *pbVar2 ^ bVar6;
                local_1c = local_1c + 2;
LAB_003f7a3e:
                uVar9 = local_3c + 2;
                pbVar1 = local_24;
                pbVar2 = local_1c;
              }
            }
          }
          local_1c = pbVar2;
          local_24 = pbVar1;
          local_3c = uVar9 & 0xffff;
          uVar13 = uVar13 + 2 & 0xffff;
        }
        puVar12 = puVar12 + 1;
        if (puVar10 <= puVar12) {
          puVar12 = puVar8;
        }
      } while (uVar13 < uVar7);
    }
  }
  (*_DAT_0c480001)(uVar7);
  return local_3c;
}
