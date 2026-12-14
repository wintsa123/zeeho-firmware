// 功能：实现 qt_addBitmapToPath：设置、写入或发送数据；调用 operator_new__、operator_delete__、VectorSignedToFloat、QPainterPath::moveTo、QPainterPath::lineTo，操作全局量 LAB_41b0dd70、LAB_41b0dcde，根据条件分支处理，包含循环遍历。
// 名称：qt_addBitmapToPath
// 地址：0x41b0dadc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_addBitmapToPath(float, float, unsigned char const*, int, int, int, QPainterPath*) */

void qt_addBitmapToPath(float param_1,float param_2,uchar *param_3,int param_4,int param_5,
                       int param_6,QPainterPath *param_7)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint in_fpscr;
  int local_5c;
  float local_40;
  float local_3c;

  iVar8 = param_5 + 1;
  uVar1 = param_5 * (param_6 + 1) + param_6 + 1;
  if (uVar1 < 0x1fffffff) {
    uVar1 = uVar1 * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  pvVar2 = operator_new__(uVar1);
  local_5c = 0;
  iVar3 = 0;
  iVar10 = -param_4;
  do {
    if (param_6 < iVar3) {
      iVar3 = 0;
      iVar10 = 0;
      do {
        if (param_6 <= iVar10) {
          operator_delete__(pvVar2);
          return;
        }
        piVar13 = (int *)((int)pvVar2 + iVar3 * 4);
        for (iVar11 = 0; iVar11 < param_5; iVar11 = iVar11 + 1) {
          if (*piVar13 != 0) {
            local_40 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
            local_40 = local_40 + param_1;
            local_3c = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
            local_3c = local_3c + param_2;
            QPainterPath::moveTo((QPointF *)param_7);
            iVar7 = iVar10;
            iVar6 = iVar11;
            while( true ) {
              iVar5 = iVar7 * iVar8 + iVar6;
              puVar9 = (uint *)((int)pvVar2 + iVar5 * 4);
              iVar5 = *(int *)((int)pvVar2 + iVar5 * 4);
              if (iVar5 == 0) break;
              if (iVar5 << 0x1f < 0) {
                while( true ) {
                  if (-1 < (int)(*puVar9 << 0x1f)) break;
                  *puVar9 = *puVar9 & 0xfffffffe;
                  iVar6 = iVar6 + 1;
                  puVar9 = puVar9 + 1;
                }
                goto LAB_41b0dd70;
              }
              if (iVar5 << 0x1e < 0) {
                for (; (int)(*puVar9 << 0x1e) < 0; puVar9 = puVar9 + iVar8) {
                  *puVar9 = *puVar9 & 0xfffffffd;
                  iVar7 = iVar7 + 1;
                }
                goto LAB_41b0dd70;
              }
              if (iVar5 << 0x1d < 0) {
                while( true ) {
                  if (-1 < (int)(*puVar9 << 0x1d)) break;
                  *puVar9 = *puVar9 & 0xfffffffb;
                  iVar6 = iVar6 + -1;
                  puVar9 = puVar9 + -1;
                }
                goto LAB_41b0dd70;
              }
              if (iVar5 << 0x1c < 0) {
                for (; (int)(*puVar9 << 0x1c) < 0; puVar9 = puVar9 + -iVar8) {
                  *puVar9 = *puVar9 & 0xfffffff7;
                  iVar7 = iVar7 + -1;
                }
LAB_41b0dd70:
                local_40 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
                local_40 = local_40 + param_1;
                local_3c = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
                local_3c = local_3c + param_2;
                QPainterPath::lineTo(param_7,(QPointF *)&local_40);
              }
            }
            QPainterPath::closeSubpath(param_7);
          }
          piVar13 = piVar13 + 1;
        }
        iVar10 = iVar10 + 1;
        iVar3 = iVar3 + iVar8;
      } while( true );
    }
    iVar11 = iVar10 + param_4;
    puVar9 = (uint *)((int)pvVar2 + local_5c * 4);
    for (uVar1 = 0; (int)uVar1 <= param_5; uVar1 = uVar1 + 1) {
      if ((uVar1 == 0) || (iVar3 == 0)) {
        uVar15 = 0;
      }
      else {
        uVar15 = (uint)param_3[((int)(uVar1 - 1) >> 3) + iVar10] & 0x80 >> (uVar1 - 1 & 7);
      }
      if ((iVar3 == 0) || (uVar1 == param_5)) {
        uVar14 = 0;
      }
      else {
        uVar14 = (uint)param_3[((int)uVar1 >> 3) + iVar10] & 0x80 >> (uVar1 & 7);
      }
      if ((uVar1 == 0) || (iVar3 == param_6)) {
        uVar4 = 0;
      }
      else {
        uVar4 = (uint)param_3[((int)(uVar1 - 1) >> 3) + iVar11] & 0x80 >> (uVar1 - 1 & 7);
      }
      if ((uVar1 == param_5) || (iVar3 == param_6)) {
        uVar12 = 0;
LAB_41b0dcde:
        if (uVar12 != 0) {
LAB_41b0dcfe:
          uVar12 = 0;
          goto LAB_41b0dcb2;
        }
LAB_41b0dce4:
        if (uVar4 == 0) goto LAB_41b0dcfe;
        *puVar9 = 2;
LAB_41b0dcea:
        if (uVar15 == 0) {
LAB_41b0dcf0:
          if (uVar14 != 0) {
            uVar15 = *puVar9 | 8;
            goto LAB_41b0dcc2;
          }
        }
      }
      else {
        uVar12 = (uint)param_3[((int)uVar1 >> 3) + iVar11] & 0x80 >> (uVar1 & 7);
        if (uVar14 != 0) goto LAB_41b0dcde;
        if (uVar12 == 0) goto LAB_41b0dce4;
        uVar12 = 1;
LAB_41b0dcb2:
        *puVar9 = uVar12;
        if (uVar4 != 0) goto LAB_41b0dcea;
        if (uVar15 == 0) goto LAB_41b0dcf0;
        uVar15 = *puVar9 | 4;
LAB_41b0dcc2:
        *puVar9 = uVar15;
      }
      puVar9 = puVar9 + 1;
    }
    iVar3 = iVar3 + 1;
    local_5c = local_5c + iVar8;
    iVar10 = iVar11;
  } while( true );
}
