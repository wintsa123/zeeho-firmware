// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004164c8
// 地址：0x4164c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_004164c8(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint local_40;
  char local_24 [8];
  int local_1c;

  iVar2 = CONCAT13(uRamd68c0005,_DAT_d68c0002);
  local_1c = iVar2;
  uVar6 = 0;
  local_24[0] = '\0';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  do {
    local_24[uVar6 + 4] = -1;
    cVar8 = -0x7f;
    uVar3 = 0;
    do {
      if (*(char *)(param_1 + uVar3 * 4) != '\0') {
        cVar1 = *(char *)(uVar3 * 4 + param_1 + 3);
        if ((cVar8 < cVar1) && (local_24[uVar3] == '\0')) {
          local_24[uVar6 + 4] = (char)uVar3;
          cVar8 = cVar1;
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 3);
    if ((byte)local_24[uVar6 + 4] != 0xff) {
      local_24[(byte)local_24[uVar6 + 4]] = '\x01';
    }
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 < 3);
  if (_DAT_102c0005 != 0) {
    if (((uint)_DAT_a9841019 << DAT_abd8001f & 0xffff) < (uint)_DAT_102c0005) {
      _DAT_102c0005 = _DAT_102c0005 - (short)((uint)_DAT_a9841019 << DAT_abd8001f);
      DAT_102c0003 = DAT_102c0003 + -3;
    }
    else {
      _DAT_102c0005 = 0;
    }
  }
  if (_DAT_102c000b != 0) {
    if (((uint)_DAT_a9841019 << DAT_abd8001f & 0xffff) < (uint)_DAT_102c000b) {
      _DAT_102c000b = _DAT_102c000b - (short)((uint)_DAT_a9841019 << DAT_abd8001f);
      DAT_102c0009 = DAT_102c0009 + -3;
    }
    else {
      _DAT_102c000b = 0;
    }
  }
  if (_DAT_102c0011 != 0) {
    if (((uint)_DAT_a9841019 << DAT_abd8001f & 0xffff) < (uint)_DAT_102c0011) {
      _DAT_102c0011 = _DAT_102c0011 - (short)((uint)_DAT_a9841019 << DAT_abd8001f);
      DAT_102c000f = DAT_102c000f + -3;
    }
    else {
      _DAT_102c0011 = 0;
    }
  }
  local_24[0] = '\0';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_40 = 0;
  do {
    if ((byte)local_24[local_40 + 4] < 3) {
      uVar6 = 0;
      iVar4 = (uint)(byte)local_24[local_40 + 4] * 4 + param_1;
      do {
        iVar12 = uVar6 * 6;
        if (*(short *)(&DAT_102c0005 + iVar12) != 0) {
          uVar3 = (uint)(byte)(&DAT_102c0001)[iVar12];
          uVar9 = (uint)*(byte *)(iVar4 + 2);
          if (uVar3 < uVar9) {
            bVar5 = *(byte *)(iVar12 + 0x102c0002);
            uVar7 = (uint)bVar5;
            uVar10 = (uint)*(byte *)(iVar4 + 1);
            if (uVar10 < uVar7) {
              iVar11 = uVar7 - uVar3;
              if ((int)((uVar9 - uVar10) + 1) < iVar11 + 1) {
                iVar11 = uVar9 - uVar10;
              }
              if (uVar7 <= uVar9) {
                uVar9 = uVar7;
              }
              if (uVar3 <= uVar10) {
                uVar3 = uVar10;
              }
              uVar3 = thunk_EXT_FUN_b403100a(((uVar9 - uVar3) + 1 & 0xff) * 100,iVar11 + 1U & 0xff);
              if (0x3c < uVar3) {
                if (*(byte *)(iVar4 + 2) + 2 < (uint)*(byte *)(uVar6 * 6 + 0x102c0002)) {
                  *(byte *)(iVar12 + 0x102c0002) = bVar5 - 1;
                }
                if ((2 < *(byte *)(iVar4 + 1)) &&
                   ((int)(uint)(byte)(&DAT_102c0001)[iVar12] < (int)(*(byte *)(iVar4 + 1) - 2))) {
                  (&DAT_102c0001)[iVar12] = (&DAT_102c0001)[iVar12] + 1;
                }
                *(undefined2 *)(&DAT_102c0005 + iVar12) = _DAT_a984101d;
                (&DAT_102c0003)[iVar12] = *(undefined1 *)(iVar4 + 3);
                bVar5 = (&DAT_102c0001)[iVar12];
                if (*(byte *)(iVar4 + 1) < (byte)(&DAT_102c0001)[iVar12]) {
                  bVar5 = *(byte *)(iVar4 + 1);
                }
                (&DAT_102c0001)[iVar12] = bVar5;
                bVar5 = *(byte *)(iVar12 + 0x102c0002);
                if (*(byte *)(iVar12 + 0x102c0002) <= *(byte *)(iVar4 + 2)) {
                  bVar5 = *(byte *)(iVar4 + 2);
                }
                *(byte *)(iVar12 + 0x102c0002) = bVar5;
                local_24[uVar6] = '\x01';
                if (uVar6 != 0xff) goto LAB_004166ea;
                break;
              }
            }
          }
        }
        uVar6 = uVar6 + 1 & 0xff;
      } while (uVar6 < 3);
      uVar6 = (*_DAT_d68c0001)((int)*(char *)(iVar4 + 3));
      if (uVar6 < 3) {
        iVar12 = uVar6 * 6;
        *(undefined2 *)(&uRamd68c0005 + iVar12) = _DAT_a984101d;
        *(undefined1 *)(iVar12 + -0x2973fffd) = *(undefined1 *)(iVar4 + 3);
        (&DAT_d68c0001)[iVar12] = *(undefined1 *)(iVar4 + 1);
        (&DAT_d68c0002)[iVar12] = *(undefined1 *)(iVar4 + 2);
        local_24[uVar6] = '\x01';
      }
    }
LAB_004166ea:
    local_40 = local_40 + 1 & 0xff;
    if (2 < local_40) {
      if ((((local_24[0] == '\0') && (_DAT_d5d90005 != 0)) &&
          (bVar5 = DAT_d5d90002 - DAT_d5d90001, 0xf < (byte)(bVar5 + 1))) &&
         (DAT_d5d90002 = DAT_d5d90002 + -1, 0xf < bVar5)) {
        DAT_d5d90001 = DAT_d5d90001 + '\x01';
      }
      if (((local_24[1] == '\0') && (_DAT_d5d9000b != 0)) &&
         ((bVar5 = DAT_d5d90008 - DAT_d5d90007, 0xf < (byte)(bVar5 + 1) &&
          (DAT_d5d90008 = DAT_d5d90008 + -1, 0xf < bVar5)))) {
        DAT_d5d90007 = DAT_d5d90007 + '\x01';
      }
      if (((local_24[2] == '\0') && (_DAT_d5d90011 != 0)) &&
         ((bVar5 = DAT_d5d9000e - DAT_d5d9000d, 0xf < (byte)(bVar5 + 1) &&
          (DAT_d5d9000e = DAT_d5d9000e + -1, 0xf < bVar5)))) {
        DAT_d5d9000d = DAT_d5d9000d + '\x01';
      }
      if (local_1c != iVar2) {
        thunk_EXT_FUN_b4031000();
      }
      return;
    }
  } while( true );
}
