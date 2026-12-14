// 功能：实现 length：检查条件或比较数据并返回判断结果；调用 QPainterPath::length、isEmpty、QLineF::length、QBezier::fromPoints、QBezier::length，操作全局量 LAB_41b9159a，根据条件分支处理，包含循环遍历。
// 名称：length
// 地址：0x41b91536
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::length() const */

float __thiscall QPainterPath::length(QPainterPath *this)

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
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  iVar6 = *(int *)this;
  iVar1 = isEmpty(this);
  if (iVar1 == 0) {
    fVar9 = 0.0;
    for (iVar1 = 1; iVar3 = *(int *)(iVar6 + 4), iVar1 < *(int *)(iVar3 + 4); iVar1 = iVar1 + 1) {
      iVar5 = iVar1 * 0xc;
      iVar2 = *(int *)(iVar3 + 0xc);
      puVar7 = (undefined4 *)(iVar2 + iVar5 + iVar3);
      if (puVar7[2] == 1) {
        local_38 = *puVar7;
        puVar4 = (undefined4 *)(iVar5 + -0xc + iVar2 + iVar3);
        local_40 = *puVar4;
        local_3c = puVar4[1];
        local_34 = puVar7[1];
        fVar8 = (float)QLineF::length();
LAB_41b9159a:
        fVar9 = fVar9 + fVar8;
      }
      else if (puVar7[2] == 2) {
        iVar1 = iVar1 + 2;
        puVar4 = (undefined4 *)(iVar5 + -0xc + iVar2 + iVar3);
        local_5c = puVar4[1];
        local_60 = *puVar4;
        local_54 = puVar7[1];
        local_58 = *puVar7;
        puVar7 = (undefined4 *)(iVar5 + 0xc + iVar2 + iVar3);
        local_4c = puVar7[1];
        puVar4 = (undefined4 *)(iVar5 + 0x18 + iVar2 + iVar3);
        local_50 = *puVar7;
        local_44 = puVar4[1];
        local_48 = *puVar4;
        QBezier::fromPoints((QBezier *)&local_40,(QPointF *)&local_60,(QPointF *)&local_58,
                            (QPointF *)&local_50,(QPointF *)&local_48);
        fVar8 = (float)QBezier::length(0.01);
        goto LAB_41b9159a;
      }
    }
  }
  else {
    fVar9 = 0.0;
  }
  return fVar9;
}
