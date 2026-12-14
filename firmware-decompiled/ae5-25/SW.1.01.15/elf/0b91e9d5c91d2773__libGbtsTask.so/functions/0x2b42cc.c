// 功能：实现 CsrUtf16String2Utf8：处理相关业务逻辑；调用 CsrUtf16StrLen、CsrPmemAlloc、__stack_chk_fail，操作全局量 LAB_002b4306、LAB_002b4340，根据条件分支处理，包含循环遍历。
// 名称：CsrUtf16String2Utf8
// 地址：0x2b42cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf16String2Utf8(ushort *param_1)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  byte local_2c [8];
  int local_24;

  local_24 = __stack_chk_guard;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0xc0;
  local_2c[3] = 0xe0;
  local_2c[4] = 0xf0;
  if (param_1 != (ushort *)0x0) {
    iVar3 = CsrUtf16StrLen(param_1);
    uVar9 = iVar3 + 1;
    if (iVar3 != -1) {
      uVar7 = (uint)*param_1;
      iVar3 = 0;
      uVar8 = 0;
LAB_002b4306:
      if (0x3ff < uVar7 - 0xd800) goto LAB_002b4340;
      do {
        uVar8 = uVar8 + 1;
        if (uVar9 <= uVar8) {
          pbVar4 = (byte *)CsrPmemAlloc(iVar3 + 4);
LAB_002b4366:
          bVar2 = false;
          uVar7 = 0;
          goto LAB_002b436e;
        }
        uVar7 = (uint)param_1[uVar8];
        if (0x3ff < uVar7 - 0xdc00) goto code_r0x002b4326;
        iVar3 = iVar3 + 4;
        while( true ) {
          uVar8 = uVar8 + 1;
          if (uVar9 <= uVar8) {
            pbVar4 = (byte *)CsrPmemAlloc(iVar3);
            goto LAB_002b4366;
          }
          uVar7 = (uint)param_1[uVar8];
          if (uVar7 - 0xd800 < 0x400) break;
LAB_002b4340:
          if (uVar7 - 0xdc00 < 0x400) {
LAB_002b435c:
            iVar3 = iVar3 + 3;
          }
          else if (uVar7 < 0x80) {
            iVar3 = iVar3 + 1;
          }
          else {
            if (0x7ff < uVar7) goto LAB_002b435c;
            iVar3 = iVar3 + 2;
          }
        }
      } while( true );
    }
    if (local_24 == __stack_chk_guard) {
      CsrPmemAlloc(0);
      return;
    }
    goto LAB_002b4488;
  }
  goto LAB_002b4412;
code_r0x002b4326:
  iVar3 = iVar3 + 3;
  goto LAB_002b4306;
LAB_002b436e:
  do {
    uVar1 = param_1[uVar7];
    uVar8 = (uint)uVar1;
    if (uVar8 - 0xd800 < 0x400) {
      uVar10 = uVar7 + 1;
      if (uVar10 < uVar9) {
        if (0x3ff < param_1[uVar7 + 1] - 0xdc00) {
          bVar6 = 0xff;
          uVar11 = 0x3ff;
          bVar12 = 0xbd;
          goto LAB_002b4436;
        }
        uVar10 = uVar7 + 2;
        uVar7 = param_1[uVar7 + 1] + 0x2400 + (uVar8 - 0xd800) * 0x400;
        uVar11 = uVar7 >> 6;
        bVar12 = (byte)uVar7 & 0x3f | 0x80;
        bVar6 = (byte)uVar11;
        if (uVar7 < 0x10000) goto LAB_002b4436;
        uVar11 = uVar7 >> 0xc;
        pbVar4[3] = bVar12;
        bVar12 = bVar6 & 0x3f | 0x80;
        bVar6 = (byte)uVar11;
        iVar3 = 4;
        iVar13 = 3;
      }
      else {
        bVar6 = 0xff;
        uVar11 = 0x3ff;
        bVar12 = 0xbd;
        bVar2 = true;
LAB_002b4436:
        iVar3 = 3;
        iVar13 = 2;
      }
      pbVar4[2] = bVar12;
      bVar12 = bVar6 & 0x3f | 0x80;
      bVar6 = (byte)((uVar11 & 0x3fff) >> 6);
LAB_002b43e8:
      pbVar4[1] = bVar12;
    }
    else {
      if (uVar8 - 0xdc00 < 0x400) {
        uVar10 = uVar7 + 1;
        bVar6 = 0xff;
        uVar11 = 0x3ff;
        bVar12 = 0xbd;
        goto LAB_002b4436;
      }
      bVar6 = (byte)uVar1;
      if (0x7f < uVar8) {
        uVar11 = (uint)(uVar1 >> 6);
        bVar12 = bVar6 & 0x3f;
        uVar10 = uVar7 + 1;
        bVar6 = (byte)(uVar1 >> 6);
        bVar12 = bVar12 | 0x80;
        if (0x7ff < uVar8) goto LAB_002b4436;
        iVar3 = 2;
        iVar13 = 1;
        goto LAB_002b43e8;
      }
      uVar10 = uVar7 + 1;
      iVar3 = 1;
      iVar13 = 0;
    }
    pbVar5 = pbVar4 + iVar13 + 1;
    *pbVar4 = bVar6 | local_2c[iVar3];
    pbVar4 = pbVar5;
    uVar7 = uVar10;
  } while (uVar10 < uVar9);
  if (bVar2) {
    *pbVar5 = 0;
  }
LAB_002b4412:
  if (local_24 == __stack_chk_guard) {
    return;
  }
LAB_002b4488:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
