// 功能：实现 toFillPolygons：处理相关业务逻辑；调用 QPainterPath::toFillPolygons、toSubpathPolygons、FUN_41b9315e、QPolygonF::boundingRect、QListData::append，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：toFillPolygons
// 地址：0x41b927e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QPainterPath::toFillPolygons(QTransform const&) const */

QTransform * QPainterPath::toFillPolygons(QTransform *param_1)

{
  QPolygonF *this;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  Data *pDVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 *extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_48;
  uint *local_44;
  undefined4 *local_40;
  int local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  *(undefined4 **)param_1 = &QListData::shared_null;
  toSubpathPolygons((QTransform *)&local_48);
  uVar12 = *(int *)(local_48 + 0xc) - *(int *)(local_48 + 8);
  if (uVar12 != 0) {
    local_44 = &QListData::shared_null;
    for (iVar13 = 0; iVar13 < (int)uVar12; iVar13 = iVar13 + 1) {
      this = (QPolygonF *)FUN_41b9315e((QTransform *)&local_48,iVar13);
      QPolygonF::boundingRect(this);
      local_38 = extraout_s0;
      local_34 = extraout_s1;
      local_30 = extraout_s2;
      local_2c = extraout_s3;
      if (*local_44 < 2) {
        uVar1 = QListData::append();
      }
      else {
        uVar1 = FUN_41b934f0(&local_44,0x7fffffff,1);
      }
      FUN_41b8f5b6(uVar1,&local_38);
    }
    uVar7 = ::QVariant::toSize & 0x7fffffff;
    local_40 = &QArrayData::shared_null;
    uVar1 = 0;
    if ((int)uVar7 < (int)uVar12) {
      uVar1 = 8;
      uVar7 = uVar12;
    }
    else if (((-1 < (int)::QVariant::toSize) && ((int)uVar12 < _sinf)) &&
            ((int)uVar12 < (int)uVar7 >> 1)) {
      uVar1 = 8;
      uVar7 = uVar12;
    }
    FUN_41b93568(&local_40,uVar12,uVar7,uVar1);
    for (iVar13 = 0; iVar13 < (int)uVar12; iVar13 = iVar13 + 1) {
      piVar2 = (int *)FUN_41b9315e((QTransform *)&local_48,iVar13);
      if (2 < *(int *)(*piVar2 + 4)) {
        puVar9 = (undefined4 *)local_44[local_44[2] + iVar13 + 4];
        local_38 = (undefined4 *)*puVar9;
        local_34 = puVar9[1];
        local_30 = puVar9[2];
        local_2c = puVar9[3];
        for (local_3c = 0; local_3c < (int)uVar12; local_3c = local_3c + 1) {
          iVar3 = QRectF::intersects((QRectF *)&local_38);
          if (iVar3 != 0) {
            FUN_41b936cc(&local_40);
            FUN_41aeb29a((int)local_40 + local_40[3] + iVar13 * 4,&local_3c);
          }
        }
      }
    }
    for (puVar9 = (undefined4 *)0x0; (int)puVar9 < (int)uVar12;
        puVar9 = (undefined4 *)((int)puVar9 + 1)) {
      iVar13 = 0;
      piVar2 = (int *)((int)local_40 + local_40[3] + (int)puVar9 * 4);
      while( true ) {
        iVar3 = *piVar2;
        if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar13) break;
        puVar10 = *(undefined4 **)(iVar3 + (*(int *)(iVar3 + 8) + iVar13) * 4 + 0x10);
        if (puVar9 != puVar10) {
          iVar3 = (int)puVar10 * 4;
          for (iVar14 = 0; FUN_41b936cc(&local_40),
              iVar8 = *(int *)((int)local_40 + local_40[3] + iVar3),
              iVar14 < *(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8); iVar14 = iVar14 + 1) {
            FUN_41b936cc(&local_40);
            puVar10 = local_40;
            iVar8 = local_40[3] + iVar3;
            puVar11 = *(uint **)((int)local_40 + iVar8);
            if (1 < *puVar11) {
              uVar7 = puVar11[2];
              pDVar4 = (Data *)QListData::detach((int)local_40 + iVar8);
              iVar5 = *(int *)((int)puVar10 + iVar8);
              FUN_41b8f5d0(iVar5 + 0x10 + *(int *)(iVar5 + 8) * 4,
                           iVar5 + 0x10 + *(int *)(iVar5 + 0xc) * 4,puVar11 + uVar7 + 4);
              iVar5 = FUN_41ad6ab4(pDVar4);
              if (iVar5 == 0) {
                QListData::dispose(pDVar4);
              }
            }
            iVar8 = *(int *)((int)puVar10 + iVar8);
            local_38 = *(undefined4 **)(iVar8 + (*(int *)(iVar8 + 8) + iVar14) * 4 + 0x10);
            if (local_38 != puVar9) {
              iVar8 = *(int *)((int)local_40 + local_40[3] + (int)puVar9 * 4);
              puVar10 = (undefined4 *)(iVar8 + 0x10 + *(int *)(iVar8 + 0xc) * 4);
              do {
                if ((undefined4 *)(iVar8 + 0x10 + *(int *)(iVar8 + 8) * 4) == puVar10) {
                  FUN_41b936cc(&local_40);
                  FUN_41aeb29a((int)local_40 + local_40[3] + (int)puVar9 * 4,&local_38);
                  break;
                }
                puVar10 = puVar10 + -1;
              } while (local_38 != (undefined4 *)*puVar10);
            }
          }
          FUN_41b936cc(&local_40);
          local_38 = *(undefined4 **)((int)local_40 + iVar3 + local_40[3]);
          *(undefined4 **)((int)local_40 + iVar3 + local_40[3]) = &QListData::shared_null;
          FUN_41adc368(&local_38);
        }
        iVar13 = iVar13 + 1;
      }
    }
    for (iVar13 = 0; iVar13 < (int)uVar12; iVar13 = iVar13 + 1) {
      FUN_41b936cc(&local_40);
      iVar3 = local_40[3] + iVar13 * 4;
      piVar2 = (int *)((int)local_40 + iVar3);
      iVar3 = *(int *)((int)local_40 + iVar3);
      if (*(int *)(iVar3 + 0xc) != *(int *)(iVar3 + 8)) {
        iVar3 = 0;
        local_38 = &QArrayData::shared_null;
        while( true ) {
          iVar14 = *piVar2;
          if (*(int *)(iVar14 + 0xc) - *(int *)(iVar14 + 8) <= iVar3) break;
          piVar6 = (int *)FUN_41b9315e(&local_48,
                                       *(undefined4 *)
                                        (iVar14 + (*(int *)(iVar14 + 8) + iVar3) * 4 + 0x10));
          FUN_41b22c28(&local_38,piVar6);
          iVar14 = FUN_41b930d0(piVar6);
          if (iVar14 == 0) {
            FUN_41b56f48(&local_38,*(int *)(*piVar6 + 0xc) + *piVar6);
          }
          iVar14 = FUN_41b930d0(&local_38);
          if (iVar14 == 0) {
            FUN_41b931b0(&local_38);
            FUN_41b56f48(&local_38,(int)local_38 + local_38[3]);
          }
          iVar3 = iVar3 + 1;
        }
        FUN_41b934c0(param_1,&local_38);
        FUN_41ad9e1c(&local_38);
      }
    }
    iVar13 = FUN_41ad6ab4(local_40);
    if (iVar13 == 0) {
      FUN_41b9055a(local_40);
    }
    iVar13 = FUN_41ad6ab4(local_44);
    if (iVar13 == 0) {
      FUN_41b8f586(local_44);
    }
  }
  FUN_41b93186(&local_48);
  return param_1;
}
