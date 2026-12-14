// 功能：实现 copy：复制、移动或整理数据；调用 QDistanceField::copy、isNull、operator_new、QDistanceFieldData::QDistanceFieldData、QDistanceField，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：copy
// 地址：0x41b51882
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::copy(QRect const&) const */

QRect * QDistanceField::copy(QRect *param_1)

{
  int iVar1;
  QDistanceFieldData *this;
  int iVar2;
  int iVar3;
  QDistanceField *in_r1;
  int iVar4;
  int *in_r2;
  uint uVar5;
  int iVar6;
  uint __n;
  QDistanceFieldData *pQVar7;
  int iVar8;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  void *__src;
  int iVar12;
  QDistanceFieldData *local_2c [2];

  iVar1 = isNull(in_r1);
  if (iVar1 == 0) {
    iVar1 = *in_r2;
    iVar12 = in_r2[1];
    if ((in_r2[2] == iVar1 + -1) && (iVar12 + -1 == in_r2[3])) {
      pQVar7 = *(QDistanceFieldData **)in_r1;
      this = operator_new(0x18);
      QDistanceFieldData::QDistanceFieldData(this,pQVar7);
      QDistanceField((QDistanceField *)param_1,this);
      return param_1;
    }
    iVar6 = (in_r2[2] - iVar1) + 1;
    if ((0 < iVar6) && (iVar8 = (in_r2[3] - iVar12) + 1, 0 < iVar8)) {
      QDistanceField((QDistanceField *)local_2c,iVar6,iVar8);
      iVar2 = isNull((QDistanceField *)local_2c);
      if (iVar2 == 0) {
        if ((((iVar1 < 0) || (iVar12 < 0)) || (*(int *)(*(int *)in_r1 + 8) < iVar6 + iVar1)) ||
           (*(int *)(*(int *)in_r1 + 0xc) < iVar8 + iVar12)) {
          FUN_41b53452((QDistanceField *)local_2c);
          pvVar10 = *(void **)(local_2c[0] + 0x14);
          FUN_41b53452((QDistanceField *)local_2c);
          memset(pvVar10,0,*(size_t *)(local_2c[0] + 0x10));
          if (iVar1 < 0) {
            iVar2 = -iVar1;
            iVar1 = 0;
          }
          else {
            iVar2 = 0;
          }
          if (iVar12 < 0) {
            iVar11 = -iVar12;
            iVar12 = 0;
          }
          else {
            iVar11 = 0;
          }
        }
        else {
          iVar2 = 0;
          iVar11 = 0;
        }
        iVar3 = *(int *)in_r1;
        iVar4 = *(int *)(iVar3 + 8);
        if (iVar4 < iVar1) {
          __n = 0;
        }
        else {
          __n = iVar6 - iVar2 & ~(iVar6 - iVar2 >> 0x1f);
          if (iVar4 - iVar1 <= (int)__n) {
            __n = iVar4 - iVar1;
          }
        }
        if (*(int *)(iVar3 + 0xc) < iVar12) {
          uVar9 = 0;
        }
        else {
          uVar5 = *(int *)(iVar3 + 0xc) - iVar12;
          uVar9 = iVar8 - iVar11 & ~(iVar8 - iVar11 >> 0x1f);
          if ((int)uVar5 <= (int)uVar9) {
            uVar9 = uVar5;
          }
        }
        __src = (void *)(iVar12 * iVar4 + iVar1 + *(int *)(iVar3 + 0x14));
        FUN_41b53452((QDistanceField *)local_2c);
        iVar1 = *(int *)(local_2c[0] + 0x14);
        FUN_41b53452((QDistanceField *)local_2c);
        pvVar10 = (void *)(*(int *)(local_2c[0] + 8) * iVar11 + iVar2 + iVar1);
        for (uVar5 = 0; uVar9 != uVar5; uVar5 = uVar5 + 1) {
          memcpy(pvVar10,__src,__n);
          __src = (void *)((int)__src + *(int *)(*(int *)in_r1 + 8));
          FUN_41b53452((QDistanceField *)local_2c);
          pvVar10 = (void *)((int)pvVar10 + *(int *)(local_2c[0] + 8));
        }
        iVar1 = *(int *)in_r1;
        FUN_41b53452((QDistanceField *)local_2c);
        *(undefined4 *)(local_2c[0] + 4) = *(undefined4 *)(iVar1 + 4);
      }
      QDistanceField((QDistanceField *)param_1,(QDistanceField *)local_2c);
      if (local_2c[0] == (QDistanceFieldData *)0x0) {
        return param_1;
      }
      iVar1 = FUN_41ad7834();
      if (iVar1 != 0) {
        return param_1;
      }
      if (local_2c[0] == (QDistanceFieldData *)0x0) {
        return param_1;
      }
      QDistanceFieldData::~QDistanceFieldData(local_2c[0]);
      operator_delete(local_2c[0]);
      return param_1;
    }
  }
  QDistanceField((QDistanceField *)param_1);
  return param_1;
}
