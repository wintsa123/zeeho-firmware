// 功能：功能未能确认；可见对 WebRtcSpl_DivW32W16ResW16、__assert_fail 的调用。
// 名称：WebRtcAgc_CalculateGainTable
// 地址：0x84f50
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAgc_CalculateGainTable(int*, short, short, unsigned char, short) */

undefined4
WebRtcAgc_CalculateGainTable(int *param_1,short param_2,short param_3,uchar param_4,short param_5)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;

  sVar1 = WebRtcSpl_DivW32W16ResW16((short)(param_2 - param_5) * 2 + 1);
  iVar6 = (int)param_5 - (int)param_3;
  iVar8 = (int)(short)(sVar1 + (param_5 - param_3));
  if (iVar8 < iVar6) {
    iVar8 = iVar6;
  }
  WebRtcSpl_DivW32W16ResW16((short)iVar8 * 3 + 1,2);
  uVar2 = WebRtcSpl_DivW32W16ResW16(param_2 * 2 + 1,3);
  if (0x7f < (uVar2 & 0xffff)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/agc/digital_agc.c",
                  0x6f,
                  "int32_t WebRtcAgc_CalculateGainTable(int32_t*, int16_t, int16_t, uint8_t, int16_t)"
                 );
  }
  sVar1 = WebRtcSpl_DivW32W16ResW16((int)param_5 << 0xd,0x6054);
  piVar11 = param_1 + -1;
  iVar13 = 0;
  iVar6 = WebRtcSpl_DivW32W16ResW16(1,3);
  uVar9 = (uint)*(ushort *)(&DAT_000be9d0 + uVar2 * 2);
  uVar12 = uVar9 * 0x14;
  uVar10 = uVar9 * (int)(short)iVar8 * 0x40;
  if ((uVar12 & 0x1f8000) == 0) {
    iVar8 = 0x18;
  }
  else {
    iVar8 = 8;
  }
  do {
    while( true ) {
      iVar3 = WebRtcSpl_DivW32W16(iVar13 * 0x18152 + -0x18151,3);
      uVar4 = uVar2 * 0x4000 - iVar3;
      uVar7 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
      uVar14 = (uVar7 & 0x3fffffff) >> 0xe;
      uVar14 = (uVar7 & 0x3fff) *
               ((uint)*(ushort *)(&DAT_000be9d0 + (uVar14 + 1) * 2) -
                (uint)*(ushort *)(&DAT_000be9d0 + uVar14 * 2) & 0xffff) +
               (uint)*(ushort *)(&DAT_000be9d0 + uVar14 * 2) * 0x4000;
      if ((int)uVar4 < 0) {
        if ((uVar7 & 0xffff0000) == 0) {
          uVar15 = 0x18;
          uVar16 = 0x10;
          uVar4 = uVar7 * 0x10000;
        }
        else {
          uVar15 = 8;
          uVar16 = 0;
          uVar4 = uVar7;
        }
        if ((uVar4 & 0xff000000) == 0) {
          uVar4 = uVar7 << uVar15;
          uVar16 = uVar15;
        }
        if ((uVar4 & 0xf0000000) == 0) {
          uVar16 = uVar16 + 4;
          uVar4 = uVar7 << uVar16;
        }
        if ((uVar4 & 0xc0000000) == 0) {
          uVar16 = uVar16 + 2;
          uVar4 = uVar7 << uVar16;
        }
        if (-1 < (int)uVar4) {
          uVar16 = uVar16 + 1;
        }
        if (uVar16 < 0xf) {
          uVar4 = uVar16;
          if (uVar16 < 9) {
            uVar4 = 9 - uVar16;
          }
          uVar7 = (uVar7 >> (0xf - uVar16 & 0xff)) * 0x5c55;
          if (uVar16 < 9) {
            uVar14 = uVar14 >> (uVar4 & 0xff);
          }
          else {
            uVar16 = uVar4 - 9;
            uVar4 = 0;
            uVar7 = uVar7 >> (uVar16 & 0xff);
          }
        }
        else {
          uVar4 = 0;
          uVar7 = uVar7 * 0x5c55 >> 6;
        }
        if (uVar7 < uVar14) {
          uVar4 = uVar10 - uVar2 * (uVar14 - uVar7 >> (8 - uVar4 & 0xff));
        }
        else {
          uVar4 = uVar10;
        }
      }
      else {
        uVar4 = uVar10 - uVar2 * (uVar14 >> 8);
      }
      if ((int)uVar12 >> 8 < (int)uVar4) {
        if ((uVar4 & 0xffff8000) == 0) {
          uVar16 = 0x18;
          uVar7 = 0x10;
          uVar14 = uVar4 << 0x10;
        }
        else {
          uVar16 = 8;
          uVar7 = 0;
          uVar14 = uVar4;
        }
        if ((uVar14 & 0xff800000) == 0) {
          uVar14 = uVar4 << uVar16;
          uVar7 = uVar16;
        }
        if ((uVar14 & 0xf8000000) == 0) {
          uVar7 = uVar7 + 4;
          uVar14 = uVar4 << uVar7;
        }
        if ((uVar14 & 0xe0000000) == 0) {
          uVar7 = uVar7 + 2;
          uVar14 = uVar4 << uVar7;
        }
        if ((uVar14 & 0xc0000000) == 0) {
          uVar7 = uVar7 + 1;
          uVar14 = uVar4 << uVar7;
        }
        if (uVar7 < 8) {
          uVar7 = (int)uVar12 >> (8 - uVar7 & 0xff);
        }
        else {
          uVar7 = uVar12 << (uVar7 - 8 & 0xff);
        }
      }
      else {
        if (uVar12 == 0) {
          iVar3 = 8;
          uVar7 = 0;
        }
        else {
          if (((uVar12 & 0x1f8000) == 0) && ((uVar9 * 0x140000 & 0xff800000) != 0)) {
            iVar5 = 0x10;
            uVar7 = uVar9 * 0x140000;
          }
          else {
            iVar5 = iVar8;
            uVar7 = uVar12 << iVar8;
          }
          if ((uVar7 & 0xf8000000) == 0) {
            iVar5 = iVar5 + 4;
            uVar7 = uVar12 << iVar5;
          }
          if ((uVar7 & 0xe0000000) == 0) {
            iVar5 = iVar5 + 2;
            uVar7 = uVar12 << iVar5;
          }
          if ((uVar7 & 0xc0000000) == 0) {
            iVar3 = iVar5 + 9;
            uVar7 = uVar12 << iVar5 + 1;
          }
          else {
            iVar3 = iVar5 + 8;
          }
        }
        uVar14 = uVar4 << iVar3;
      }
      iVar3 = (int)uVar7 >> 1;
      if ((int)uVar14 < 0) {
        iVar3 = -iVar3;
      }
      if ((short)iVar13 < (short)(sVar1 + 2) && param_4 != '\0') {
        iVar3 = WebRtcSpl_DivW32W16(iVar13 * 0xc0a9 + (param_3 + iVar6) * -0x4000 + -0xc09f,0x14);
      }
      else {
        iVar3 = __aeabi_idiv(uVar14 + iVar3);
      }
      if (iVar3 < 0x9859) {
        uVar4 = iVar3 * 0xd49a + 0x2000 >> 0xe;
      }
      else {
        uVar4 = (iVar3 >> 1) * 0xd49a + 0x1000 >> 0xd;
      }
      uVar7 = (int)(uVar4 + 0x40000) >> 0xe;
      if ((int)(uVar4 << 0x12) < 0) {
        iVar3 = 0x4000 - ((int)((0x4000 - (uVar4 & 0x3fff)) * 0x26df) >> 0xd);
      }
      else {
        iVar3 = (int)((uVar4 & 0x3fff) * 0x1921) >> 0xd;
      }
      iVar5 = 1 << (uVar7 & 0xff);
      if (0xd < (int)uVar7) break;
      iVar13 = iVar13 + 1;
      piVar11 = piVar11 + 1;
      *piVar11 = (iVar3 >> (0xe - uVar7 & 0xff)) + iVar5;
      if (iVar13 == 0x20) {
        return 0;
      }
    }
    iVar13 = iVar13 + 1;
    piVar11 = piVar11 + 1;
    *piVar11 = (iVar3 << (uVar7 - 0xe & 0xff)) + iVar5;
  } while (iVar13 != 0x20);
  return 0;
}
