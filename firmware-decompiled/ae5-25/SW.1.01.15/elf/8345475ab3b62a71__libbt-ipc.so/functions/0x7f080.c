// 功能：功能未能确认；可见对 WebRtcAec_delay_correction_enabled、memcpy 的调用。
// 名称：WebRtcAec_Process
// 地址：0x7f080
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int WebRtcAec_Process(int param_1,short *param_2,short *param_3,short *param_4,short *param_5,
                     short param_6,short param_7,int param_8)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  short sVar13;
  int iVar14;
  bool bVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  double dVar19;
  double dVar20;
  int local_40;

  iVar14 = (int)param_6;
  iVar10 = (int)param_7;
  if ((param_2 == (short *)0x0) || (param_4 == (short *)0x0)) {
LAB_0007f748:
    *(undefined4 *)(param_1 + 0x5c) = 0x2ee3;
    return -1;
  }
  if (*(short *)(param_1 + 0x24) != 0x2a) {
    *(undefined4 *)(param_1 + 0x5c) = 0x2ee2;
    return -1;
  }
  if (iVar14 != 0x50 && iVar14 != 0xa0) {
    *(undefined4 *)(param_1 + 0x5c) = 0x2ee4;
    return -1;
  }
  if (*(int *)(param_1 + 4) == 32000 && param_3 == (short *)0x0) goto LAB_0007f748;
  if (iVar10 < 0) {
    *(undefined4 *)(param_1 + 0x5c) = 0x2f12;
    param_7 = 10;
    iVar2 = WebRtcAec_delay_correction_enabled(*(AecCore **)(param_1 + 100));
    iVar10 = -1;
    if (iVar2 != 0) {
      iVar10 = 0x14;
      iVar11 = (int)(param_6 / 0x50);
      iVar2 = -1;
LAB_0007f28a:
      iVar9 = *(int *)(param_1 + 0x60);
      *(short *)(param_1 + 0x30) = (short)iVar10;
joined_r0x0007f292:
      if (iVar9 == 0) {
        if (param_2 != param_4) {
          memcpy(param_4,param_2,iVar14 << 1);
        }
        if (param_3 == param_5) {
          return iVar2;
        }
        memcpy(param_5,param_3,iVar14 << 1);
        return iVar2;
      }
      if (*(int *)(param_1 + 0x38) != 0) {
        iVar14 = WebRtcAec_system_delay(*(AecCore **)(param_1 + 100));
        if (iVar10 < 0x32) {
          iVar10 = 0x32;
        }
        uVar3 = iVar14 + *(int *)(param_1 + 0x20) * (iVar10 >> 1) * -8;
        uVar4 = uVar3 & ~((int)uVar3 >> 0x20);
        if ((int)uVar3 < 0) {
          uVar4 = uVar3 + 0x3f;
        }
        WebRtcAec_MoveFarReadPtr(*(AecCore **)(param_1 + 100),(int)uVar4 >> 6);
        iVar10 = (int)*(short *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x38) = 0;
      }
      iVar9 = *(int *)(param_1 + 0x20);
      iVar14 = WebRtcAec_system_delay(*(AecCore **)(param_1 + 100));
      iVar10 = *(int *)(param_1 + 0x20) * 0x50 + (iVar9 * iVar10 * 8 - iVar14);
      if ((*(short *)(param_1 + 0x14) == 1) && (*(int *)(param_1 + 0x4c) == 1)) {
        iVar10 = iVar10 + -1;
      }
      if (iVar10 < 0x40) {
        iVar14 = WebRtcAec_MoveFarReadPtr(*(AecCore **)(param_1 + 100),2);
        iVar10 = iVar10 + iVar14 * 0x40;
      }
      if (*(short *)(param_1 + 0x32) == -1) {
        dVar19 = (double)VectorSignedFixedToFloat(CONCAT44(iVar10,iVar10),0x20,1);
        if (0.0 <= dVar19) {
          uVar3 = (uint)(short)(longlong)dVar19;
          uVar4 = 0xffffffff;
        }
        else {
          uVar3 = 0;
          uVar4 = uVar3;
        }
        *(short *)(param_1 + 0x32) = (short)uVar3;
        if (0.0 <= dVar19) {
          uVar4 = uVar3;
        }
      }
      else {
        dVar19 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
        dVar20 = (double)VectorSignedToFloat((int)*(short *)(param_1 + 0x32),
                                             (byte)(in_fpscr >> 0x16) & 3);
        uVar3 = (uint)(short)(longlong)(dVar19 * 0.05 + dVar20 * 0.95);
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
        *(short *)(param_1 + 0x32) = (short)uVar3;
        uVar4 = uVar3;
      }
      uVar12 = *(uint *)(param_1 + 0x1c);
      iVar10 = uVar4 - uVar12;
      if (iVar10 < 0x181) {
        if ((iVar10 < 0x80 && 0 < (int)uVar12) && (*(short *)(param_1 + 0x40) < 0x181))
        goto LAB_0007f32a;
LAB_0007f4cc:
        *(short *)(param_1 + 0x40) = (short)iVar10;
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
      else {
        if (*(short *)(param_1 + 0x40) < 0x80) goto LAB_0007f4cc;
LAB_0007f32a:
        *(short *)(param_1 + 0x40) = (short)iVar10;
        iVar10 = *(int *)(param_1 + 0x34) + 1;
        *(int *)(param_1 + 0x34) = iVar10;
        if (0x19 < iVar10) {
          if ((int)uVar3 < 0x101) {
            uVar4 = 0;
            uVar12 = uVar4;
          }
          else {
            uVar4 = uVar4 - 0x100;
            uVar12 = uVar4 & ~((int)uVar4 >> 0x1f);
          }
          *(uint *)(param_1 + 0x1c) = uVar4;
          goto LAB_0007f350;
        }
      }
      uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
LAB_0007f350:
      if (iVar11 < 1) {
        return iVar2;
      }
      psVar7 = param_2;
      do {
        psVar8 = psVar7 + 0x50;
        WebRtcAec_ProcessFrame(*(AecCore **)(param_1 + 100),psVar7,param_3,uVar12,param_4,param_5);
        param_5 = param_5 + 0x50;
        param_3 = param_3 + 0x50;
        psVar7 = psVar8;
        param_4 = param_4 + 0x50;
      } while (psVar8 != param_2 + iVar11 * 0x50);
      return iVar2;
    }
  }
  else if (iVar10 < 0x1f5) {
    local_40 = 0;
    iVar2 = WebRtcAec_delay_correction_enabled(*(AecCore **)(param_1 + 100));
    if (iVar2 != 0) {
      bVar15 = iVar10 == 500;
      if (bVar15) {
        iVar10 = 0x32;
        iVar2 = local_40;
      }
      iVar11 = (int)(param_6 / 0x50);
      if ((!bVar15) && (iVar2 = local_40, iVar10 < 0x14)) {
        iVar10 = 0x14;
      }
      goto LAB_0007f28a;
    }
    param_7 = param_7 + 10;
    iVar10 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x5c) = 0x2f12;
    param_7 = 0x1fe;
    iVar2 = WebRtcAec_delay_correction_enabled(*(AecCore **)(param_1 + 100));
    iVar10 = -1;
    if (iVar2 != 0) {
      iVar10 = 0x32;
      iVar2 = -1;
      *(undefined2 *)(param_1 + 0x30) = 0x32;
      iVar9 = *(int *)(param_1 + 0x60);
      iVar11 = (int)(param_6 / 0x50);
      goto joined_r0x0007f292;
    }
  }
  *(short *)(param_1 + 0x30) = param_7;
  if (*(short *)(param_1 + 0x14) == 1) {
    if (*(int *)(param_1 + 0x48) < 0x19) {
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
      local_40 = 0;
    }
    else {
      local_40 = WebRtcAec_GetSkew(*(void **)(param_1 + 0x44),param_8,(float *)(param_1 + 0x54));
      fVar17 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
      if (local_40 == -1) {
        *(undefined4 *)(param_1 + 0x5c) = 0x2f12;
        fVar16 = 0.0;
      }
      else {
        fVar16 = *(float *)(param_1 + 0x54);
      }
      fVar16 = fVar16 / (fVar17 * *(float *)(param_1 + 0x10));
      *(float *)(param_1 + 0x54) = fVar16;
      in_fpscr = in_fpscr & 0xfffffff;
      if (0.001 <= fVar16) {
        uVar5 = 1;
      }
      else {
        in_fpscr = in_fpscr | (uint)(fVar16 < -0.001) << 0x1f | (uint)(fVar16 == -0.001) << 0x1e;
        bVar1 = (byte)(in_fpscr >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar16)) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
      }
      uVar18 = 0xbf000000;
      *(undefined4 *)(param_1 + 0x4c) = uVar5;
      in_fpscr = in_fpscr & 0xfffffff;
      if (-0.5 <= fVar16) {
        uVar18 = 0x3f800000;
        uVar4 = in_fpscr | (uint)(fVar16 < 1.0) << 0x1f | (uint)(fVar16 == 1.0) << 0x1e;
        in_fpscr = uVar4 | (uint)NAN(fVar16) << 0x1c;
        bVar1 = (byte)(uVar4 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
        goto LAB_0007f128;
      }
      *(undefined4 *)(param_1 + 0x54) = uVar18;
    }
  }
  else {
    local_40 = 0;
  }
LAB_0007f128:
  iVar2 = *(int *)(param_1 + 0x20);
  iVar11 = (int)(param_6 / 0x50);
  if (*(int *)(param_1 + 0x38) != 0) {
    if (param_2 != param_4) {
      memcpy(param_4,param_2,iVar14 << 1);
    }
    if (param_3 != param_5) {
      memcpy(param_5,param_3,iVar14 << 1);
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      sVar13 = *(short *)(param_1 + 0x26);
      sVar6 = *(short *)(param_1 + 0x2e) + 1;
      *(short *)(param_1 + 0x2e) = sVar6;
      if (sVar13 == 0) {
        iVar9 = (int)*(short *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x30);
        dVar19 = (double)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
        dVar19 = dVar19 * 0.2;
        if (8.0 < dVar19) {
          dVar20 = 0.0;
          goto LAB_0007f1c8;
        }
        iVar14 = __aeabi_idiv(iVar11,iVar2);
LAB_0007f3c2:
        sVar13 = sVar13 + 1;
        iVar2 = *(int *)(param_1 + 0x28) + iVar9;
        *(short *)(param_1 + 0x26) = sVar13;
        *(int *)(param_1 + 0x28) = iVar2;
        if (iVar14 * sVar13 < 6) goto LAB_0007f1e6;
        iVar11 = *(int *)(param_1 + 0x20);
        iVar2 = __aeabi_idiv(iVar11 * iVar2 * 0x18,(int)sVar13 << 8);
        *(undefined4 *)(param_1 + 0x3c) = 0;
        if (0x3d < iVar2) {
          iVar2 = 0x3e;
        }
        *(int *)(param_1 + 0x18) = iVar2;
        if (iVar14 * sVar6 < 0x33) goto LAB_0007f428;
      }
      else {
        iVar9 = (int)*(short *)(param_1 + 0x30);
        iVar14 = *(short *)(param_1 + 0x2c) - iVar9;
        if (iVar14 < 0) {
          iVar14 = -iVar14;
        }
        dVar19 = (double)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
        dVar19 = dVar19 * 0.2;
        dVar20 = (double)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
        if (dVar19 <= 8.0) {
          dVar19 = 8.0;
        }
LAB_0007f1c8:
        iVar14 = __aeabi_idiv(iVar11,iVar2);
        if (dVar20 < dVar19) goto LAB_0007f3c2;
        *(undefined2 *)(param_1 + 0x26) = 0;
LAB_0007f1e6:
        if (iVar14 * sVar6 < 0x33) goto LAB_0007f1f4;
        iVar11 = *(int *)(param_1 + 0x20);
      }
      iVar14 = iVar11 * iVar9 * 3;
      if (iVar14 < 0x9b0) {
        iVar14 = iVar14 / 0x28;
      }
      else {
        iVar14 = 0x3e;
      }
      *(int *)(param_1 + 0x18) = iVar14;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
LAB_0007f428:
    uVar3 = WebRtcAec_system_delay(*(AecCore **)(param_1 + 100));
    uVar4 = uVar3 & ~((int)uVar3 >> 0x20);
    if ((int)uVar3 < 0) {
      uVar4 = uVar3 + 0x3f;
    }
    iVar14 = ((int)uVar4 >> 6) - *(int *)(param_1 + 0x18);
    if (iVar14 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    else if (0 < iVar14) {
      WebRtcAec_MoveFarReadPtr(*(AecCore **)(param_1 + 100),iVar14);
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    goto LAB_0007f1f4;
  }
  sVar13 = *(short *)(param_1 + 0x30);
  iVar9 = WebRtcAec_system_delay(*(AecCore **)(param_1 + 100));
  iVar2 = *(int *)(param_1 + 0x20) * 0x50 + (iVar2 * sVar13 * 8 - iVar9);
  if ((*(short *)(param_1 + 0x14) == 1) && (*(int *)(param_1 + 0x4c) == 1)) {
    iVar2 = iVar2 + -1;
  }
  if (iVar2 < 0x40) {
    iVar9 = WebRtcAec_MoveFarReadPtr(*(AecCore **)(param_1 + 100),1);
    iVar2 = iVar2 + iVar9 * 0x40;
  }
  iVar9 = *(int *)(param_1 + 0x1c);
  dVar19 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  dVar20 = (double)VectorSignedToFloat((int)*(short *)(param_1 + 0x32) &
                                       ~((int)*(short *)(param_1 + 0x32) >> 0x1f),
                                       (byte)(in_fpscr >> 0x16) & 3);
  uVar4 = (uint)(short)(longlong)(dVar19 * 0.2 + dVar20 * 0.8);
  uVar3 = uVar4 & ~((int)uVar4 >> 0x1f);
  *(short *)(param_1 + 0x32) = (short)uVar3;
  iVar2 = uVar3 - iVar9;
  if (iVar2 < 0xe1) {
    if ((iVar9 < 1 || 0x5f < iVar2) || (0xe0 < *(short *)(param_1 + 0x40))) goto LAB_0007f5ac;
LAB_0007f60c:
    *(short *)(param_1 + 0x40) = (short)iVar2;
    iVar2 = *(int *)(param_1 + 0x34) + 1;
    *(int *)(param_1 + 0x34) = iVar2;
    if (0x19 < iVar2) {
      if ((int)uVar4 < 0xa1) {
        iVar9 = 0;
      }
      else {
        iVar9 = uVar3 - 0xa0;
      }
      *(int *)(param_1 + 0x1c) = iVar9;
    }
  }
  else {
    if (0x5f < *(short *)(param_1 + 0x40)) goto LAB_0007f60c;
LAB_0007f5ac:
    *(short *)(param_1 + 0x40) = (short)iVar2;
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (0x4f < iVar14) {
    sVar13 = 0;
    while( true ) {
      sVar13 = sVar13 + 1;
      WebRtcAec_ProcessFrame(*(AecCore **)(param_1 + 100),param_2,param_3,iVar9,param_4,param_5);
      param_5 = param_5 + 0x50;
      param_3 = param_3 + 0x50;
      param_2 = param_2 + 0x50;
      if (iVar11 <= sVar13) break;
      iVar9 = *(int *)(param_1 + 0x1c);
      param_4 = param_4 + 0x50;
    }
  }
LAB_0007f1f4:
  if (local_40 != 0) {
    iVar10 = -1;
  }
  return iVar10;
}
