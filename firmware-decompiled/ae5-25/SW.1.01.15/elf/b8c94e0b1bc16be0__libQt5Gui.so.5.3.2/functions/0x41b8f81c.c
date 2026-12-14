// 功能：实现 qt_find_ellipse_coords：查询、读取或获取所需数据；调用 FUN_41b930aa、floorf、VectorSignedToFloat、FUN_41ba08ac、FUN_41aea4ba，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：qt_find_ellipse_coords
// 地址：0x41b8f81c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_find_ellipse_coords(QRectF const&, float, float, QPointF*, QPointF*) */

void qt_find_ellipse_coords
               (QRectF *param_1,float param_2,float param_3,QPointF *param_4,QPointF *param_5)

{
  float fVar1;
  int iVar2;
  QPointF *pQVar3;
  QPointF **ppQVar4;
  uint in_fpscr;
  float fVar5;
  undefined8 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_50 [2];
  QPointF *local_48 [2];
  undefined8 local_40;

  iVar2 = FUN_41b930aa();
  uVar6 = CONCAT44(local_40._4_4_,(undefined4)local_40);
  if (iVar2 == 0) {
    fVar9 = *(float *)(param_1 + 8);
    local_48[0] = param_4;
    local_48[1] = param_5;
    fVar10 = *(float *)(param_1 + 0xc);
    local_50[0] = param_2;
    local_50[1] = param_2 + param_3;
    iVar2 = 0;
    ppQVar4 = local_48;
    do {
      pQVar3 = *ppQVar4;
      if (pQVar3 != (QPointF *)0x0) {
        fVar11 = *(float *)((int)local_50 + iVar2);
        local_40 = uVar6;
        fVar5 = floorf(fVar11 / 360.0);
        fVar5 = (float)VectorSignedToFloat((int)fVar5 * 0x168,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = (fVar11 - fVar5) / 90.0;
        uVar7 = (uint)fVar11;
        fVar5 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar5 = (float)FUN_41ba08ac((fVar11 - fVar5) * 90.0);
        if ((uVar7 & 1) != 0) {
          fVar5 = 1.0 - fVar5;
        }
        fVar8 = 1.0 - fVar5;
        fVar11 = fVar5 * 3.0 * fVar8 * fVar8;
        fVar1 = fVar8 * 3.0 * fVar5 * fVar5;
        fVar8 = fVar11 + fVar8 * fVar8 * fVar8 + fVar1 * 0.5522848;
        fVar5 = fVar1 + fVar5 * fVar5 * fVar5 + fVar11 * 0.5522848;
        if (uVar7 - 1 < 2) {
          fVar8 = -fVar8;
        }
        if (uVar7 < 2) {
          fVar5 = -fVar5;
        }
        uVar6 = FUN_41aea4ba(param_1);
        local_40 = uVar6;
        *(float *)pQVar3 = (float)uVar6 + fVar9 * 0.5 * fVar8;
        *(float *)(pQVar3 + 4) = (float)((ulonglong)uVar6 >> 0x20) + fVar10 * 0.5 * fVar5;
      }
      iVar2 = iVar2 + 4;
      ppQVar4 = ppQVar4 + 1;
    } while (iVar2 != 8);
  }
  else {
    if (param_4 != (QPointF *)0x0) {
      *(undefined4 *)param_4 = 0;
      *(undefined4 *)(param_4 + 4) = 0;
    }
    if (param_5 != (QPointF *)0x0) {
      *(undefined4 *)param_5 = 0;
      *(undefined4 *)(param_5 + 4) = 0;
    }
  }
  return;
}
