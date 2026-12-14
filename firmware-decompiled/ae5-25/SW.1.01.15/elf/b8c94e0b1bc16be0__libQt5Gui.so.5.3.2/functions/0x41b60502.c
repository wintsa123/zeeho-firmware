// 功能：实现 toRgb：处理相关业务逻辑；调用 QColor::toRgb、invalidate、VectorSignedToFloat、FUN_41ad8038、QColor，操作全局量 LAB_41b60560、LAB_41b605f8，根据条件分支处理，包含循环遍历。
// 名称：toRgb
// 地址：0x41b60502
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::toRgb() const */

void QColor::toRgb(void)

{
  undefined2 uVar1;
  QColor *in_r0;
  QColor *in_r1;
  QColor *this;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  QColor *pQVar6;
  float *pfVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float local_54 [3];
  undefined4 local_48;
  undefined2 local_44;
  ushort local_42;
  undefined4 local_40;
  undefined2 local_3c;

  this = in_r1;
  if (*(uint *)in_r1 < 2) goto LAB_41b60560;
  this = (QColor *)&local_48;
  invalidate(this);
  local_48 = 1;
  local_44 = *(undefined2 *)(in_r1 + 4);
  local_3c = 0;
  iVar5 = *(int *)in_r1;
  if (iVar5 == 3) {
    fVar12 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 10),(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = fVar9 / 65535.0;
    fVar8 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 6),(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = 1.0 - fVar9;
    local_42 = FUN_41ad8038((1.0 - (fVar9 + (fVar8 / 65535.0) * fVar10)) * 65535.0);
    uVar1 = FUN_41ad8038((1.0 - (fVar9 + fVar10 * (fVar12 / 65535.0))) * 65535.0);
    fVar12 = (1.0 - (fVar9 + fVar10 * (fVar11 / 65535.0))) * 65535.0;
    local_40 = CONCAT22(local_40._2_2_,uVar1);
LAB_41b605f8:
    uVar1 = FUN_41ad8038(fVar12);
    local_40 = CONCAT22(uVar1,(short)local_40);
  }
  else {
    if (iVar5 == 4) {
      uVar3 = *(ushort *)(in_r1 + 10);
      if ((*(ushort *)(in_r1 + 8) != 0) && (uVar2 = (uint)*(ushort *)(in_r1 + 6), uVar2 != 0xffff))
      {
        if (uVar3 == 0) {
          local_40 = 0;
          local_42 = uVar3;
        }
        else {
          if (uVar2 == 36000) {
            local_54[1] = 0.0;
          }
          else {
            dVar13 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
            local_54[1] = (float)(dVar13 / 36000.0);
          }
          iVar5 = 3;
          fVar12 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 8),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar12 = fVar12 / 65535.0;
          fVar11 = (float)VectorSignedToFloat((uint)uVar3,(byte)(in_fpscr >> 0x16) & 3);
          fVar11 = fVar11 / 65535.0;
          if (0.5 <= fVar11) {
            fVar12 = (fVar12 + fVar11) - fVar12 * fVar11;
          }
          else {
            fVar12 = (fVar12 + 1.0) * fVar11;
          }
          fVar11 = (fVar11 + fVar11) - fVar12;
          local_54[0] = local_54[1] + 0.33333334;
          local_54[2] = local_54[1] - 0.33333334;
          pQVar6 = this;
          pfVar7 = local_54;
          do {
            fVar9 = *pfVar7;
            if (0.0 <= fVar9) {
              if (1.0 < fVar9) {
                fVar9 = fVar9 - 1.0;
                goto LAB_41b60758;
              }
            }
            else {
              fVar9 = fVar9 + 1.0;
LAB_41b60758:
              *pfVar7 = fVar9;
            }
            fVar9 = *pfVar7;
            if (1.0 <= fVar9 * 6.0) {
              if (1.0 <= fVar9 + fVar9) {
                if (fVar9 * 3.0 < 2.0) {
                  fVar9 = (fVar12 - fVar11) * (0.6666667 - fVar9) * 6.0;
                  goto LAB_41b6077a;
                }
                fVar9 = fVar11 * 65535.0;
              }
              else {
                fVar9 = fVar12 * 65535.0;
              }
            }
            else {
              fVar9 = (fVar12 - fVar11) * fVar9 * 6.0;
LAB_41b6077a:
              fVar9 = (fVar11 + fVar9) * 65535.0;
            }
            uVar1 = FUN_41ad8038(fVar9);
            iVar5 = iVar5 + -1;
            *(undefined2 *)(pQVar6 + 6) = uVar1;
            pQVar6 = pQVar6 + 2;
            pfVar7 = pfVar7 + 1;
          } while (iVar5 != 0);
          if (local_42 == 1) {
            local_42 = 0;
          }
          sVar4 = (short)local_40;
          if ((short)local_40 == 1) {
            sVar4 = 0;
          }
          if (local_40._2_2_ == 1) {
            local_40._2_2_ = 0;
          }
          local_40 = CONCAT22(local_40._2_2_,sVar4);
        }
        goto LAB_41b60560;
      }
    }
    else {
      if (iVar5 != 2) goto LAB_41b60560;
      uVar3 = *(ushort *)(in_r1 + 10);
      if ((*(ushort *)(in_r1 + 8) != 0) && (uVar2 = (uint)*(ushort *)(in_r1 + 6), uVar2 != 0xffff))
      {
        if (uVar2 == 36000) {
          fVar11 = 0.0;
        }
        else {
          dVar13 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
          fVar11 = (float)(dVar13 / 6000.0);
        }
        fVar8 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 8),(byte)(in_fpscr >> 0x16) & 3
                                          );
        fVar8 = fVar8 / 65535.0;
        fVar9 = (float)VectorSignedToFloat((uint)uVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar9 = fVar9 / 65535.0;
        iVar5 = (int)fVar11;
        fVar10 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = (1.0 - fVar8) * fVar9;
        if (iVar5 << 0x1f < 0) {
          fVar11 = (1.0 - fVar8 * (fVar11 - fVar10)) * fVar9;
          if (iVar5 == 3) {
            local_42 = FUN_41ad8038(fVar12 * 65535.0);
            fVar12 = fVar11;
            goto LAB_41b60618;
          }
          if (iVar5 != 5) {
            if (iVar5 != 1) goto LAB_41b60560;
            local_42 = FUN_41ad8038(fVar11 * 65535.0);
            fVar11 = fVar9;
            goto LAB_41b605ec;
          }
          local_42 = FUN_41ad8038(fVar9 * 65535.0);
          fVar9 = fVar12;
        }
        else {
          fVar11 = (1.0 - (1.0 - (fVar11 - fVar10)) * fVar8) * fVar9;
          if (iVar5 != 2) {
            if (iVar5 != 4) {
              if (iVar5 != 0) goto LAB_41b60560;
              local_42 = FUN_41ad8038(fVar9 * 65535.0);
LAB_41b605ec:
              uVar1 = FUN_41ad8038(fVar11 * 65535.0);
              fVar12 = fVar12 * 65535.0;
              local_40 = CONCAT22(local_40._2_2_,uVar1);
              goto LAB_41b605f8;
            }
            local_42 = FUN_41ad8038(fVar11 * 65535.0);
LAB_41b60618:
            uVar1 = FUN_41ad8038(fVar12 * 65535.0);
            fVar12 = fVar9 * 65535.0;
            local_40 = CONCAT22(local_40._2_2_,uVar1);
            goto LAB_41b605f8;
          }
          local_42 = FUN_41ad8038(fVar12 * 65535.0);
        }
        uVar1 = FUN_41ad8038(fVar9 * 65535.0);
        fVar12 = fVar11 * 65535.0;
        local_40 = CONCAT22(local_40._2_2_,uVar1);
        goto LAB_41b605f8;
      }
    }
    local_40 = CONCAT22(uVar3,uVar3);
    local_42 = uVar3;
  }
LAB_41b60560:
  QColor(in_r0,this);
  return;
}
