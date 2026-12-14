// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00057db0、FUN_00068cd0、VectorUnsignedToFloat、NAN、FUN_00057dbc，操作全局量 DAT_00002ee4、LAB_00058dec，根据条件分支处理，包含循环遍历。
// 名称：FUN_00058ce8
// 地址：0x58ce8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined1 *
FUN_00058ce8(undefined1 *param_1,int param_2,int param_3,int param_4,int param_5,short param_6,
            undefined4 param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  short sVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  uint in_fpscr;
  float fVar14;
  undefined4 uVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  ushort local_3c;

  if (param_4 == 0) {
    param_1 = (undefined1 *)0x2ee3;
  }
  uVar11 = (uint)param_6;
  if (param_4 == 0) {
    return param_1;
  }
  if (*(short *)(param_1 + 0x24) != 0x2a) {
    return (undefined1 *)0x2ee2;
  }
  if (param_5 != 0xa0 && param_5 != 0x50) {
    return &DAT_00002ee4;
  }
  puVar8 = (undefined1 *)0x0;
  if ((int)uVar11 < 0) {
    iVar2 = FUN_00057db0(*(undefined4 *)(param_1 + 0x60));
    if (iVar2 == 0) {
      param_6 = 10;
      goto LAB_00058dec;
    }
    puVar8 = &DAT_00002f12;
LAB_00058ed4:
    uVar11 = 0x14;
  }
  else if ((int)uVar11 < 0x1f5) {
    iVar2 = FUN_00057db0(*(undefined4 *)(param_1 + 0x60));
    if (iVar2 == 0) {
      param_6 = param_6 + 10;
      goto LAB_00058dec;
    }
    if ((int)uVar11 < 0x14) goto LAB_00058ed4;
    if (499 < (int)uVar11) goto LAB_00058d74;
  }
  else {
    iVar2 = FUN_00057db0(*(undefined4 *)(param_1 + 0x60));
    if (iVar2 == 0) {
      param_6 = 0x1fe;
LAB_00058dec:
      *(short *)(param_1 + 0x30) = param_6;
      if (*(short *)(param_1 + 0x14) == 1) {
        if (*(int *)(param_1 + 0x48) < 0x19) {
          puVar8 = (undefined1 *)0x0;
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
        }
        else {
          puVar8 = (undefined1 *)
                   FUN_00068cd0(*(undefined4 *)(param_1 + 0x44),param_7,param_1 + 0x54);
          if (puVar8 == (undefined1 *)0xffffffff) {
            *(undefined4 *)(param_1 + 0x54) = 0;
            puVar8 = &DAT_00002f12;
          }
          fVar14 = (float)VectorUnsignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
          fVar14 = *(float *)(param_1 + 0x54) / (fVar14 * *(float *)(param_1 + 0x10));
          uVar15 = 0xbf000000;
          *(float *)(param_1 + 0x54) = fVar14;
          in_fpscr = in_fpscr & 0xfffffff;
          *(uint *)(param_1 + 0x4c) = (uint)(fVar14 <= -0.001 || 0.001 <= fVar14);
          if (-0.5 <= fVar14) {
            uVar15 = 0x3f800000;
            uVar11 = in_fpscr | (uint)(fVar14 < 1.0) << 0x1f | (uint)(fVar14 == 1.0) << 0x1e;
            in_fpscr = uVar11 | (uint)NAN(fVar14) << 0x1c;
            bVar1 = (byte)(uVar11 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
            goto LAB_00058e00;
          }
          *(undefined4 *)(param_1 + 0x54) = uVar15;
        }
      }
      else {
        puVar8 = (undefined1 *)0x0;
      }
LAB_00058e00:
      iVar2 = *(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x38) == 0) {
        sVar5 = *(short *)(param_1 + 0x30);
        iVar3 = FUN_00057dbc(*(undefined4 *)(param_1 + 0x60));
        iVar2 = (sVar5 * 8 * iVar2 - iVar3) + *(int *)(param_1 + 0x20) * 0x50;
        if ((*(short *)(param_1 + 0x14) == 1) && (*(int *)(param_1 + 0x4c) == 1)) {
          iVar2 = iVar2 + -1;
        }
        if (iVar2 < 0x40) {
          iVar3 = FUN_000575f8(*(undefined4 *)(param_1 + 0x60),1);
          iVar2 = iVar2 + iVar3 * 0x40;
        }
        dVar16 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        uVar11 = *(uint *)(param_1 + 0x1c);
        dVar17 = (double)VectorSignedToFloat((int)*(short *)(param_1 + 0x32) &
                                             ~((int)*(short *)(param_1 + 0x32) >> 0x1f),
                                             (byte)(in_fpscr >> 0x16) & 3);
        local_3c = (ushort)(longlong)(dVar16 * 0.2 + dVar17 * 0.8);
        local_3c = local_3c & ~((short)local_3c >> 0xf);
        iVar2 = (int)(short)local_3c;
        *(ushort *)(param_1 + 0x32) = local_3c;
        iVar3 = iVar2 - uVar11;
        if (iVar3 < 0xe1) {
          if ((0 < (int)uVar11 && iVar3 < 0x60) && (*(short *)(param_1 + 0x40) < 0xe1))
          goto LAB_00059250;
        }
        else if (0x5f < *(short *)(param_1 + 0x40)) {
LAB_00059250:
          iVar4 = *(int *)(param_1 + 0x34);
          *(short *)(param_1 + 0x40) = (short)iVar3;
          *(int *)(param_1 + 0x34) = iVar4 + 1;
          if (0x19 < iVar4 + 1) {
            uVar11 = 0;
            if (0xa0 < iVar2) {
              uVar11 = iVar2 - 0xa0;
            }
            *(uint *)(param_1 + 0x1c) = uVar11;
          }
          goto LAB_0005901c;
        }
        *(short *)(param_1 + 0x40) = (short)iVar3;
        *(undefined4 *)(param_1 + 0x34) = 0;
        goto LAB_0005901c;
      }
      if (param_3 != 0) {
        puVar10 = (undefined4 *)(param_2 + -4);
        puVar13 = (undefined4 *)(param_4 + -4);
        iVar3 = 0;
        do {
          puVar10 = puVar10 + 1;
          iVar3 = iVar3 + 1;
          puVar13 = puVar13 + 1;
          if ((void *)*puVar10 != (void *)*puVar13) {
            memcpy((void *)*puVar13,(void *)*puVar10,param_5 << 2);
          }
        } while (iVar3 != param_3);
      }
      if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00058e60;
      sVar5 = *(short *)(param_1 + 0x26);
      sVar9 = *(short *)(param_1 + 0x2e) + 1;
      *(short *)(param_1 + 0x2e) = sVar9;
      if (sVar5 == 0) {
        dVar16 = 0.0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x30);
        iVar3 = (int)*(short *)(param_1 + 0x30);
      }
      else {
        iVar3 = (int)*(short *)(param_1 + 0x30);
        iVar4 = *(short *)(param_1 + 0x2c) - iVar3;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        dVar16 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      }
      dVar17 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      dVar17 = dVar17 * 0.2;
      if (dVar17 <= 8.0) {
        dVar17 = 8.0;
      }
      uVar18 = FUN_00087bc0(param_5,iVar2 * 0x50);
      iVar2 = (int)((ulonglong)uVar18 >> 0x20);
      iVar4 = (int)uVar18;
      if (dVar16 < dVar17) {
        sVar5 = sVar5 + 1;
        iVar7 = *(int *)(param_1 + 0x28);
        iVar2 = (int)sVar5;
        *(short *)(param_1 + 0x26) = sVar5;
        *(int *)(param_1 + 0x28) = iVar3 + iVar7;
        if ((uint)(iVar2 * iVar4) < 6) goto LAB_0005915c;
        iVar12 = *(int *)(param_1 + 0x20);
        uVar18 = FUN_00087e38(iVar12 * (iVar3 + iVar7) * 0x18,iVar2 << 8);
        iVar2 = (int)((ulonglong)uVar18 >> 0x20);
        iVar7 = (int)uVar18;
        if (0x3d < iVar7) {
          iVar7 = 0x3e;
        }
        *(int *)(param_1 + 0x18) = iVar7;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        if ((uint)(sVar9 * iVar4) < 0x33) goto LAB_00058e60;
      }
      else {
        *(undefined2 *)(param_1 + 0x26) = 0;
LAB_0005915c:
        if ((uint)(sVar9 * iVar4) < 0x33) {
          if (*(int *)(param_1 + 0x3c) != 0) {
            return puVar8;
          }
          goto LAB_00058e60;
        }
        iVar3 = (int)*(short *)(param_1 + 0x30);
        iVar12 = *(int *)(param_1 + 0x20);
      }
      iVar3 = iVar12 * iVar3 * 3;
      if (iVar3 < 0x9b0) {
        iVar2 = iVar3 >> 0x1f;
        iVar4 = (int)((ulonglong)((longlong)iVar3 * 0x66666667) >> 0x20);
      }
      else {
        iVar4 = 0x3e;
      }
      *(undefined4 *)(param_1 + 0x3c) = 0;
      if (iVar3 < 0x9b0) {
        iVar4 = (iVar4 >> 4) - iVar2;
      }
      *(int *)(param_1 + 0x18) = iVar4;
LAB_00058e60:
      iVar2 = FUN_00057dbc(*(undefined4 *)(param_1 + 0x60));
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0x3f;
      }
      if (iVar2 >> 6 == *(int *)(param_1 + 0x18)) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        return puVar8;
      }
      if ((iVar2 >> 6) - *(int *)(param_1 + 0x18) < 1) {
        return puVar8;
      }
      FUN_000575f8(*(undefined4 *)(param_1 + 0x60));
      *(undefined4 *)(param_1 + 0x38) = 0;
      return puVar8;
    }
    puVar8 = &DAT_00002f12;
LAB_00058d74:
    uVar11 = 0x32;
  }
  *(short *)(param_1 + 0x30) = (short)uVar11;
  if (*(int *)(param_1 + 0x5c) == 0) {
    if (param_3 != 0) {
      puVar10 = (undefined4 *)(param_2 + -4);
      puVar13 = (undefined4 *)(param_4 + -4);
      iVar2 = 0;
      do {
        puVar10 = puVar10 + 1;
        iVar2 = iVar2 + 1;
        puVar13 = puVar13 + 1;
        if ((void *)*puVar10 != (void *)*puVar13) {
          memcpy((void *)*puVar13,(void *)*puVar10,param_5 << 2);
        }
      } while (iVar2 != param_3);
    }
    return puVar8;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar2 = *(int *)(param_1 + 0x20);
    if ((int)uVar11 < 0x32) {
      uVar11 = 0x32;
    }
    iVar3 = FUN_00057dbc(*(undefined4 *)(param_1 + 0x60));
    iVar3 = iVar3 + iVar2 * uVar11 * -4;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 0x3f;
    }
    FUN_000575f8(*(undefined4 *)(param_1 + 0x60),iVar3 >> 6);
    uVar11 = (uint)*(ushort *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x20);
  iVar2 = FUN_00057dbc(*(undefined4 *)(param_1 + 0x60));
  iVar2 = (iVar3 * (short)uVar11 * 8 - iVar2) + *(int *)(param_1 + 0x20) * 0x50;
  if ((*(short *)(param_1 + 0x14) == 1) && (*(int *)(param_1 + 0x4c) == 1)) {
    iVar2 = iVar2 + -1;
  }
  if (iVar2 < 0x40) {
    iVar3 = FUN_000575f8(*(undefined4 *)(param_1 + 0x60),2);
    iVar2 = iVar2 + iVar3 * 0x40;
  }
  if (*(short *)(param_1 + 0x32) == -1) {
    dVar16 = (double)VectorSignedFixedToFloat(CONCAT44(iVar2,iVar2),0x20,1);
    if (0.0 <= dVar16) {
      local_3c = (ushort)(longlong)dVar16;
    }
    else {
      local_3c = 0;
    }
  }
  else {
    dVar16 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar17 = (double)VectorSignedToFloat((int)*(short *)(param_1 + 0x32),
                                         (byte)(in_fpscr >> 0x16) & 3);
    local_3c = (ushort)(longlong)(dVar16 * 0.05 + dVar17 * 0.95);
    local_3c = local_3c & ~((short)local_3c >> 0xf);
  }
  uVar11 = *(uint *)(param_1 + 0x1c);
  *(ushort *)(param_1 + 0x32) = local_3c;
  iVar3 = (int)(short)local_3c;
  iVar2 = iVar3 - uVar11;
  if (iVar2 < 0x181) {
    if ((!(0 < (int)uVar11 && iVar2 < 0x80)) || (0x180 < *(short *)(param_1 + 0x40)))
    goto LAB_00059184;
LAB_00058fec:
    iVar4 = *(int *)(param_1 + 0x34);
    *(short *)(param_1 + 0x40) = (short)iVar2;
    *(int *)(param_1 + 0x34) = iVar4 + 1;
    if (0x19 < iVar4 + 1) {
      if (iVar3 < 0x101) {
        uVar6 = 0;
        uVar11 = uVar6;
      }
      else {
        uVar6 = iVar3 - 0x100;
        uVar11 = uVar6 & ~((int)uVar6 >> 0x1f);
      }
      *(uint *)(param_1 + 0x1c) = uVar6;
      goto LAB_0005901c;
    }
  }
  else {
    if (0x7f < *(short *)(param_1 + 0x40)) goto LAB_00058fec;
LAB_00059184:
    *(short *)(param_1 + 0x40) = (short)iVar2;
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
LAB_0005901c:
  FUN_0005773c(*(undefined4 *)(param_1 + 0x60),param_2,param_3,param_5,uVar11,param_4);
  return puVar8;
}
