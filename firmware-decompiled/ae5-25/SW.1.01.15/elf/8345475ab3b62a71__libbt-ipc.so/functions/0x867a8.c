// 功能：模拟麦克风增益接口：把输入幅度换算到 AGC 满量程、调用 WebRtcAgc_AddMic 并返回处理后的虚拟输入。
// 名称：WebRtcAgc_VirtualMic
// 地址：0x867a8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcAgc_VirtualMic
              (int *param_1,short *param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  undefined *puVar6;
  short *psVar7;
  uint uVar8;
  undefined *puVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;

  uVar12 = (uint)*param_2;
  uVar11 = 0x157c;
  if (*param_1 != 8000) {
    uVar11 = 11000;
  }
  uVar8 = uVar12 * uVar12;
  if (param_4 < 2) {
LAB_00086832:
    uVar11 = (uint)(short)param_1[0x56];
    param_5 = param_5 << (uVar11 & 0xff);
    *(undefined2 *)(param_1 + 0xa5) = 1;
    if (param_1[0x4c] == param_5) {
LAB_00086964:
      puVar6 = (undefined *)param_1[0x51];
      if (param_1[0x4f] <= param_1[0x51]) {
        puVar6 = (undefined *)param_1[0x4f];
      }
      if ((int)puVar6 < 0x80) {
        uVar12 = (uint)*(ushort *)(&DAT_000bece0 + (0x7f - (int)puVar6) * 2);
      }
      else {
        uVar12 = (uint)*(ushort *)
                        ("int WebRtcAgc_AddMic(void*, int16_t*, int16_t*, int16_t)" +
                        (int)puVar6 * 2 + 0x10);
      }
      goto LAB_00086860;
    }
  }
  else {
    sVar10 = 0;
    psVar7 = param_2;
    while( true ) {
      if (uVar8 < uVar11) {
        sVar3 = psVar7[1];
        uVar8 = (int)sVar3 * (int)sVar3 + uVar8;
        sVar3 = -((short)(sVar3 >> 0xf ^ (ushort)(uVar12 >> 0x10)) >> 0xf);
      }
      else {
        sVar3 = (short)(((uVar12 ^ (ushort)psVar7[1]) & 0xffff) >> 0xf);
      }
      sVar10 = sVar3 + sVar10;
      if (psVar7 == param_2 + (param_4 - 2U & 0xffff)) break;
      psVar7 = psVar7 + 1;
      uVar12 = (uint)*psVar7;
    }
    if ((uVar8 < 500 || sVar10 < 6) || ((0xf < sVar10 && ((uVar8 <= uVar11 || (0x13 < sVar10))))))
    goto LAB_00086832;
    uVar11 = (uint)(short)param_1[0x56];
    param_5 = param_5 << (uVar11 & 0xff);
    *(undefined2 *)(param_1 + 0xa5) = 0;
    if (param_1[0x4c] == param_5) goto LAB_00086964;
  }
  param_1[0x4c] = param_5;
  puVar6 = (undefined *)0x7f;
  param_1[0x4f] = 0x7f;
  *param_6 = 0x7f;
  uVar12 = 0x400;
  param_1[0x4e] = 0x7f;
LAB_00086860:
  if (0 < param_4) {
    if (*param_1 == 32000) {
      psVar7 = (short *)(param_3 + -2);
      psVar5 = param_2 + -1;
      do {
        psVar5 = psVar5 + 1;
        puVar9 = puVar6 + -1;
        iVar4 = (int)(uVar12 * (int)*psVar5) >> 10;
        if ((int)(uVar12 * (int)*psVar5) < 0x2000000) {
          if (iVar4 < -0x8000) {
            if ((int)puVar9 < 0x7f) {
              uVar2 = *(ushort *)(&DAT_000bece0 + (0x7f - (int)puVar9) * 2);
            }
            else {
              uVar2 = *(ushort *)
                       ("int WebRtcAgc_AddMic(void*, int16_t*, int16_t*, int16_t)" +
                       (int)puVar6 * 2 + 0x10);
            }
            sVar10 = -0x8000;
            uVar12 = (uint)uVar2;
            puVar6 = puVar9;
          }
          else {
            sVar10 = (short)iVar4;
          }
        }
        else {
          puVar6 = &DAT_000beba0 + (int)puVar6 * 2;
          if ((int)puVar9 < 0x7f) {
            puVar6 = puVar9;
          }
          sVar10 = 0x7fff;
          if ((int)puVar9 < 0x7f) {
            uVar12 = (uint)*(ushort *)(&DAT_000bece0 + (0x7f - (int)puVar9) * 2);
          }
          else {
            uVar12 = (uint)*(ushort *)(puVar6 + -0xc0);
            puVar6 = puVar9;
          }
        }
        *psVar5 = sVar10;
        psVar7 = psVar7 + 1;
        iVar4 = (int)(uVar12 * (int)*psVar7) >> 10;
        if (iVar4 < -0x8000) {
          iVar4 = -0x8000;
        }
        if (0x7ffe < iVar4) {
          iVar4 = 0x7fff;
        }
        *psVar7 = (short)iVar4;
      } while (param_2 + (param_4 - 1U & 0xffff) != psVar5);
    }
    else {
      psVar7 = param_2 + -1;
      do {
        while( true ) {
          psVar7 = psVar7 + 1;
          puVar9 = puVar6 + -1;
          iVar4 = (int)(uVar12 * (int)*psVar7) >> 10;
          if ((int)(uVar12 * (int)*psVar7) < 0x2000000) break;
          if ((int)puVar9 < 0x7f) {
            uVar2 = *(ushort *)(&DAT_000bece0 + (0x7f - (int)puVar9) * 2);
          }
          else {
            uVar2 = *(ushort *)
                     ("int WebRtcAgc_AddMic(void*, int16_t*, int16_t*, int16_t)" +
                     (int)puVar6 * 2 + 0x10);
          }
          uVar12 = (uint)uVar2;
          *psVar7 = 0x7fff;
          puVar6 = puVar9;
          if (param_2 + (param_4 - 1U & 0xffff) == psVar7) goto LAB_00086916;
        }
        iVar1 = (int)puVar6 * 2;
        if (iVar4 < -0x8000) {
          if ((int)puVar9 < 0x7f) {
            uVar12 = (uint)*(ushort *)(&DAT_000bece0 + (0x7f - (int)puVar9) * 2);
          }
          sVar10 = -0x8000;
          puVar6 = puVar9;
          if (0x7e < (int)puVar9) {
            uVar12 = (uint)*(ushort *)
                            ("int WebRtcAgc_AddMic(void*, int16_t*, int16_t*, int16_t)" +
                            iVar1 + 0x10);
          }
        }
        else {
          sVar10 = (short)iVar4;
        }
        *psVar7 = sVar10;
      } while (param_2 + (param_4 - 1U & 0xffff) != psVar7);
    }
LAB_00086916:
    uVar11 = (uint)(short)param_1[0x56];
  }
  param_1[0x4e] = (int)puVar6;
  *param_6 = (int)puVar6 >> (uVar11 & 0xff);
  iVar4 = WebRtcAgc_AddMic(param_1,param_2,param_3,param_4);
  return -(uint)(iVar4 != 0);
}
