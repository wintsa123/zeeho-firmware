// 功能：实现 shapeText：处理相关业务逻辑；调用 QTextEngine::shapeText、FUN_41b1dfc0、FUN_41b19dd8、QString::resize、QString::reallocData，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：shapeText
// 地址：0x41b19f5a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QTextEngine::shapeText(int) const */

void __thiscall QTextEngine::shapeText(QTextEngine *this,int param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  QScriptItem *pQVar5;
  uint uVar6;
  QFontEngine *pQVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  ushort *puVar18;
  undefined4 uVar19;
  int local_60;
  uint *local_54;
  QArrayData *local_50;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  int *local_38;
  byte *local_30;
  undefined4 local_2c;

  pQVar5 = (QScriptItem *)FUN_41b1dfc0(*(undefined4 *)(this + 0x5c));
  if (*(short *)(pQVar5 + 6) == 0) {
    *(undefined4 *)(pQVar5 + 0x14) = 0;
    iVar12 = *(int *)(this + 0x5c);
    *(undefined4 *)(pQVar5 + 0x18) = *(undefined4 *)(iVar12 + 0x2c);
    iVar12 = *(int *)(iVar12 + 0x34);
    puVar18 = (ushort *)(iVar12 + *(int *)(iVar12 + 0xc) + *(int *)pQVar5 * 2);
    iVar12 = FUN_41b19dd8(this + 0x5c,param_1);
    local_54 = &QArrayData::shared_null;
    if ((((byte)pQVar5[5] & 0xe0) != 0) && ((byte)pQVar5[5] < 0x80)) {
      QString::resize((int)&local_54);
      if ((1 < *local_54) || (local_54[3] != 0x10)) {
        QString::reallocData((uint)&local_54,(bool)((char)local_54[1] + '\x01'));
      }
      puVar1 = local_54;
      uVar13 = local_54[3];
      for (iVar17 = 0; iVar17 < iVar12; iVar17 = iVar17 + 1) {
        uVar6 = (uint)puVar18[iVar17];
        if (((uVar6 & 0xfffffc00) == 0xd800) && (iVar17 + 1 < iVar12)) {
          if ((puVar18[iVar17 + 1] & 0xfffffc00) == 0xdc00) {
            uVar6 = (uint)puVar18[iVar17 + 1] + uVar6 * 0x400 + 0xfca02400;
            if (((byte)pQVar5[5] & 0xe0) == 0x20) {
              uVar3 = QChar::toLower(uVar6);
            }
            else {
              uVar3 = QChar::toUpper(uVar6);
            }
            *(ushort *)((int)puVar1 + iVar17 * 2 + 2 + uVar13) = (uVar3 & 0x3ff) + 0xdc00;
            iVar17 = iVar17 + 1;
          }
        }
        else {
          if (((byte)pQVar5[5] & 0xe0) == 0x20) {
            uVar4 = QChar::toLower(uVar6);
          }
          else {
            uVar4 = QChar::toUpper(uVar6);
          }
          *(undefined2 *)((int)puVar1 + iVar17 * 2 + uVar13) = uVar4;
        }
      }
      puVar18 = (ushort *)((int)local_54 + local_54[3]);
    }
    FUN_41b185d8(*(undefined4 *)(this + 0x5c),iVar12);
    pQVar7 = (QFontEngine *)
             fontEngine(this,pQVar5,(QFixed *)(pQVar5 + 0xc),(QFixed *)(pQVar5 + 8),
                        (QFixed *)(pQVar5 + 0x10));
    local_50 = (QArrayData *)&QArrayData::shared_null;
    if ((_toSize & 0x7fffffff) < 0x18) {
      FUN_41af5430(&local_50,_sinf,0x18,0);
    }
    if (*(uint *)local_50 < 2) {
      local_50[0xb] = (QArrayData)((byte)local_50[0xb] | 0x80);
    }
    if (*(int *)(pQVar7 + 4) == 1) {
      FUN_41b0f8b8((QScriptItem *)&local_40,*(int *)(this + 0x5c) + 0x14,
                   *(undefined4 *)(pQVar5 + 0x18),0xffffffff);
      local_4c = local_2c;
      (**(code **)(*(int *)pQVar7 + 0x2c))
                (pQVar7,puVar18,iVar12,(QScriptItem *)&local_40,&local_4c,4);
      iVar15 = 0;
      uVar13 = 0xffffffff;
      for (iVar17 = 0; iVar17 < iVar12; iVar17 = iVar17 + 1) {
        local_48 = *(uint *)(local_3c + iVar15 * 4) >> 0x18;
        if (local_48 != uVar13) {
          local_44 = iVar17;
          FUN_41af791c(&local_50,&local_44);
          local_44 = iVar15;
          FUN_41af791c(&local_50,&local_44);
          FUN_41af791c(&local_50,&local_48);
          if (local_48 != 0) {
            piVar11 = *(int **)(*(int *)(pQVar7 + 0x88) + local_48 * 4 +
                               *(int *)(*(int *)(pQVar7 + 0x88) + 0xc));
            iVar8 = (**(code **)(*piVar11 + 0x78))(piVar11);
            iVar10 = *piVar11;
            if (*(int *)(pQVar5 + 0xc) <= iVar8) {
              *(int *)(pQVar5 + 0xc) = iVar8;
            }
            iVar8 = (**(code **)(iVar10 + 0x7c))(piVar11);
            iVar10 = *piVar11;
            if (*(int *)(pQVar5 + 8) <= iVar8) {
              *(int *)(pQVar5 + 8) = iVar8;
            }
            iVar8 = (**(code **)(iVar10 + 0x80))(piVar11);
            if (*(int *)(pQVar5 + 0x10) <= iVar8) {
              *(int *)(pQVar5 + 0x10) = iVar8;
            }
          }
          uVar13 = local_48;
        }
        if ((((puVar18[iVar17] & 0xfc00) == 0xd800) && (iVar17 + 1 < iVar12)) &&
           ((puVar18[iVar17 + 1] & 0xfc00) == 0xdc00)) {
          iVar17 = iVar17 + 1;
        }
        iVar15 = iVar15 + 1;
      }
    }
    else {
      local_40 = 0;
      FUN_41af791c(&local_50,(QScriptItem *)&local_40);
      local_40 = 0;
      FUN_41af791c(&local_50,(QScriptItem *)&local_40);
      local_40 = 0;
      FUN_41af791c(&local_50,(QScriptItem *)&local_40);
    }
    if ((int)((uint)(byte)this[0x54] << 0x19) < 0) {
      format((QScriptItem *)&local_40);
      bVar16 = 1;
      uVar2 = QTextFormat::boolProperty((QTextFormat *)&local_40,0x1fe5);
      uVar19 = QTextFormat::doubleProperty((QTextFormat *)&local_40,0x1fe2);
      local_60 = VectorFloatToSignedFixed(uVar19,0x20,6);
      uVar19 = QTextFormat::doubleProperty((QTextFormat *)&local_40,0x1fe1);
      iVar17 = VectorFloatToSignedFixed(uVar19,0x20,6);
      QTextFormat::~QTextFormat((QTextFormat *)&local_40);
    }
    else {
      font((QScriptItem *)&local_40);
      iVar17 = *(int *)(local_40 + 0x3c);
      local_60 = *(int *)(local_40 + 0x40);
      bVar16 = *(byte *)(local_40 + 0x39) & 1;
      uVar2 = (undefined1)((*(byte *)(local_40 + 0x38) & 0x1f) >> 4);
      if (((*(byte *)(local_40 + 0x39) & 1) != 0) && (iVar17 != 0)) {
        uVar14 = *(undefined4 *)(local_40 + 0x30);
        uVar19 = qt_defaultDpiY();
        iVar15 = __aeabi_idiv(uVar14,uVar19);
        iVar17 = iVar15 * iVar17;
      }
      QFont::~QFont((QFont *)&local_40);
    }
    uVar3 = shapeTextWithHarfbuzz
                      (this,pQVar5,puVar18,iVar12,pQVar7,(QVector *)&local_50,(bool)uVar2);
    iVar12 = *(int *)(this + 0x5c);
    iVar15 = *(int *)(iVar12 + 0x2c);
    *(ushort *)(pQVar5 + 6) = uVar3;
    *(uint *)(iVar12 + 0x2c) = iVar15 + (uint)uVar3;
    FUN_41b18242((QScriptItem *)&local_40,iVar12,pQVar5);
    if (iVar17 != 0) {
      piVar11 = local_38;
      for (iVar12 = 1; iVar12 < (int)(uint)*(ushort *)(pQVar5 + 6); iVar12 = iVar12 + 1) {
        if ((int)((uint)local_30[iVar12] << 0x1f) < 0) {
          if (bVar16 == 0) {
            iVar15 = FUN_41b17f82(iVar17 + -0x1900,piVar11);
            *piVar11 = *piVar11 + iVar15 / 100;
          }
          else {
            *piVar11 = *piVar11 + iVar17;
          }
        }
        piVar11 = piVar11 + 1;
      }
      iVar12 = *(ushort *)(pQVar5 + 6) + 0x3fffffff;
      if (bVar16 == 0) {
        iVar17 = FUN_41b17f82(iVar17 + -0x1900,local_38 + iVar12);
        local_38[iVar12] = iVar17 / 100 + local_38[iVar12];
      }
      else {
        local_38[iVar12] = iVar17 + local_38[iVar12];
      }
    }
    uVar13 = (uint)*(ushort *)(pQVar5 + 6);
    if (local_60 != 0) {
      pbVar9 = local_30;
      uVar6 = 0;
      while ((int)uVar6 < (int)uVar13) {
        if ((((*pbVar9 & 0x3c) == 0x10) || ((*pbVar9 & 0x3c) == 4)) &&
           ((uVar13 == uVar6 + 1 || ((bVar16 = pbVar9[1] & 0x3c, bVar16 != 0x10 && (bVar16 != 4)))))
           ) {
          local_38[uVar6] = local_38[uVar6] + local_60;
        }
        pbVar9 = pbVar9 + 1;
        uVar6 = uVar6 + 1;
      }
    }
    for (iVar12 = 0; iVar12 < (int)uVar13; iVar12 = iVar12 + 1) {
      *(int *)(pQVar5 + 0x14) =
           local_38[iVar12] * -((int)((local_30[iVar12] ^ 2) << 0x1e) >> 0x1f) +
           *(int *)(pQVar5 + 0x14);
    }
    iVar12 = FUN_41ad6ab4(local_50);
    if (iVar12 == 0) {
      QArrayData::deallocate(local_50,4,4);
    }
    FUN_41ad6ade(&local_54);
  }
  return;
}
