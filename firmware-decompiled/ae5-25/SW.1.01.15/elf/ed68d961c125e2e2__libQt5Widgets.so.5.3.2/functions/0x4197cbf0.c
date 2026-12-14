// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QStyleOptionGraphicsItem::QStyleOptionGraphicsItem、QStyleOption::~QStyleOption、QArrayData::allocate、QStyleOption::QStyleOption、QMatrix::QMatrix，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4197cbf0
// 地址：0x4197cbf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197cbf0(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  QStyleOptionGraphicsItem *pQVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  QStyleOption *pQVar6;
  QStyleOption *pQVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  QStyleOption *pQVar12;
  QStyleOption *this;
  QStyleOption *pQVar13;

  if (param_3 == 0) {
    puVar10 = &QArrayData::shared_null;
  }
  else {
    puVar10 = (uint *)*param_1;
    if (((puVar10[2] & 0x7fffffff) == param_3) && (*puVar10 < 2)) {
      pQVar1 = (QStyleOptionGraphicsItem *)(puVar10[1] * 0x5c + puVar10[3] + (int)puVar10);
      pQVar6 = (QStyleOption *)(param_2 * 0x5c + puVar10[3] + (int)puVar10);
      if ((int)puVar10[1] < (int)param_2) {
        for (; pQVar6 != (QStyleOption *)pQVar1; pQVar1 = pQVar1 + 0x5c) {
          QStyleOptionGraphicsItem::QStyleOptionGraphicsItem(pQVar1);
        }
      }
      else {
        for (; pQVar6 != (QStyleOption *)pQVar1; pQVar6 = pQVar6 + 0x5c) {
          QStyleOption::~QStyleOption(pQVar6);
        }
      }
      puVar10[1] = param_2;
    }
    else {
      puVar10 = (uint *)QArrayData::allocate(0x5c,4,param_3,param_4,param_1,param_2,param_3);
      iVar11 = *param_1;
      iVar2 = *(int *)(iVar11 + 0xc);
      pQVar6 = (QStyleOption *)(iVar11 + iVar2);
      puVar10[1] = param_2;
      uVar4 = *(uint *)(iVar11 + 4);
      if ((int)param_2 <= (int)uVar4) {
        uVar4 = param_2;
      }
      pQVar12 = (QStyleOption *)(iVar11 + uVar4 * 0x5c + iVar2);
      pQVar7 = (QStyleOption *)((int)puVar10 + puVar10[3]);
      this = pQVar7;
      pQVar13 = pQVar6;
      for (; pQVar12 != pQVar6; pQVar6 = pQVar6 + 0x5c) {
        QStyleOption::QStyleOption(this,1,0xf);
        *(undefined4 *)(this + 0x30) = 0;
        *(undefined4 *)(this + 0x34) = 0;
        *(undefined4 *)(this + 0x38) = 0;
        *(undefined4 *)(this + 0x3c) = 0;
        QMatrix::QMatrix((QMatrix *)(this + 0x40));
        QStyleOption::operator=(this,pQVar6);
        uVar3 = *(undefined4 *)(pQVar6 + 0x34);
        uVar5 = *(undefined4 *)(pQVar6 + 0x38);
        uVar8 = *(undefined4 *)(pQVar6 + 0x3c);
        *(undefined4 *)(this + 0x30) = *(undefined4 *)(pQVar6 + 0x30);
        *(undefined4 *)(this + 0x34) = uVar3;
        *(undefined4 *)(this + 0x38) = uVar5;
        *(undefined4 *)(this + 0x3c) = uVar8;
        QMatrix::operator=((QMatrix *)(this + 0x40),(QMatrix *)(pQVar6 + 0x40));
        *(undefined4 *)(this + 0x58) = *(undefined4 *)(pQVar6 + 0x58);
        this = this + 0x5c;
      }
      pQVar1 = (QStyleOptionGraphicsItem *)
               (pQVar7 + (((uint)((int)pQVar12 - (int)pQVar13) >> 2) * 0x29bd37a7 & 0x3fffffff) *
                         0x5c);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        uVar9 = puVar10[1];
        uVar4 = puVar10[3];
        for (; pQVar1 != (QStyleOptionGraphicsItem *)((int)puVar10 + uVar9 * 0x5c + uVar4);
            pQVar1 = pQVar1 + 0x5c) {
          QStyleOptionGraphicsItem::QStyleOptionGraphicsItem(pQVar1);
        }
      }
      *(byte *)((int)puVar10 + 0xb) =
           *(byte *)((int)puVar10 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar10) {
    iVar2 = FUN_4186e0b6();
    if (iVar2 == 0) {
      FUN_41977074(*param_1);
    }
    *param_1 = (int)puVar10;
  }
  return;
}
