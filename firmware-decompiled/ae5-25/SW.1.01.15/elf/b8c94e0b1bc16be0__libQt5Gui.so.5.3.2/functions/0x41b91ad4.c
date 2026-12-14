// 功能：实现 percentAtLength：检查条件或比较数据并返回判断结果；调用 QPainterPath::percentAtLength、isEmpty、length、QLineF::length、QBezier::fromPoints，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：percentAtLength
// 地址：0x41b91ad4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::percentAtLength(float) const */

float __thiscall QPainterPath::percentAtLength(QPainterPath *this,float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;

  iVar6 = *(int *)this;
  iVar1 = isEmpty(this);
  if ((iVar1 == 0) && (0.0 < param_1)) {
    fVar8 = (float)length(this);
    if (fVar8 < param_1) {
      return 1.0;
    }
    fVar11 = 0.0;
    for (iVar1 = 1; iVar3 = *(int *)(iVar6 + 4), iVar1 < *(int *)(iVar3 + 4); iVar1 = iVar1 + 1) {
      iVar5 = iVar1 * 0xc;
      iVar2 = *(int *)(iVar3 + 0xc);
      puVar7 = (undefined4 *)(iVar2 + iVar5 + iVar3);
      if (puVar7[2] == 1) {
        local_48 = *puVar7;
        puVar4 = (undefined4 *)(iVar5 + -0xc + iVar2 + iVar3);
        local_50 = *puVar4;
        local_4c = puVar4[1];
        local_44 = puVar7[1];
        fVar9 = (float)QLineF::length();
        fVar11 = fVar11 + fVar9;
        if (param_1 <= fVar11) {
          return param_1 / fVar8;
        }
      }
      else if (puVar7[2] == 2) {
        iVar1 = iVar1 + 2;
        puVar4 = (undefined4 *)(iVar5 + -0xc + iVar2 + iVar3);
        local_6c = puVar4[1];
        local_70 = *puVar4;
        local_64 = puVar7[1];
        local_68 = *puVar7;
        puVar7 = (undefined4 *)(iVar5 + 0xc + iVar2 + iVar3);
        puVar4 = (undefined4 *)(iVar5 + 0x18 + iVar2 + iVar3);
        local_5c = puVar7[1];
        local_60 = *puVar7;
        local_54 = puVar4[1];
        local_58 = *puVar4;
        QBezier::fromPoints((QBezier *)&local_50,(QPointF *)&local_70,(QPointF *)&local_68,
                            (QPointF *)&local_60,(QPointF *)&local_58);
        fVar9 = (float)QBezier::length(0.01);
        if (param_1 <= fVar11 + fVar9) {
          fVar10 = (float)QBezier::tAtLength((QBezier *)&local_50,param_1 - fVar11);
          return (fVar11 + fVar9 * fVar10) / fVar8;
        }
        fVar11 = fVar11 + fVar9;
      }
    }
  }
  return 0.0;
}
