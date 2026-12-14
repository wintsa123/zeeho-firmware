// 功能：实现 toSubpathPolygons：处理相关业务逻辑；调用 QPainterPath::toSubpathPolygons、isEmpty、elementCount、QTransform::map、FUN_41b56f48，操作全局量 LAB_41b9259c，根据条件分支处理，包含循环遍历。
// 名称：toSubpathPolygons
// 地址：0x41b924bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::toSubpathPolygons(QTransform const&) const */

QTransform * QPainterPath::toSubpathPolygons(QTransform *param_1)

{
  int iVar1;
  int iVar2;
  QPainterPath *in_r1;
  QTransform *in_r2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;

  iVar7 = *(int *)in_r1;
  *(undefined4 **)param_1 = &QListData::shared_null;
  iVar1 = isEmpty(in_r1);
  if (iVar1 == 0) {
    local_bc = &QArrayData::shared_null;
    for (iVar1 = 0; iVar2 = elementCount(in_r1), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      iVar3 = *(int *)(iVar7 + 4);
      iVar6 = iVar1 * 0xc;
      puVar5 = (undefined4 *)(iVar6 + *(int *)(iVar3 + 0xc) + iVar3);
      iVar2 = puVar5[2];
      if (iVar2 == 1) {
        local_80._0_4_ = (uint *)*puVar5;
        local_80._4_4_ = puVar5[1];
        uVar9 = QTransform::map(in_r2,(QPointF *)&local_80);
        local_48 = uVar9;
LAB_41b9259c:
        local_70 = uVar9;
        FUN_41b56f48(&local_bc,(QBezier *)&local_48);
      }
      else if (iVar2 == 2) {
        puVar4 = (undefined4 *)(iVar3 + iVar6 + -0xc + *(int *)(iVar3 + 0xc));
        iVar1 = iVar1 + 2;
        local_b8 = *puVar4;
        local_b4 = puVar4[1];
        uVar9 = QTransform::map(in_r2,(QPointF *)&local_b8);
        local_a8 = *puVar5;
        local_a4 = puVar5[1];
        local_50 = uVar9;
        local_b0 = uVar9;
        uVar9 = QTransform::map(in_r2,(QPointF *)&local_a8);
        puVar5 = (undefined4 *)
                 (*(int *)(iVar7 + 4) + iVar6 + 0xc + *(int *)(*(int *)(iVar7 + 4) + 0xc));
        local_98 = *puVar5;
        local_94 = puVar5[1];
        local_58 = uVar9;
        local_a0 = uVar9;
        uVar9 = QTransform::map(in_r2,(QPointF *)&local_98);
        puVar5 = (undefined4 *)
                 (iVar6 + 0x18 + *(int *)(*(int *)(iVar7 + 4) + 0xc) + *(int *)(iVar7 + 4));
        local_88 = *puVar5;
        local_84 = puVar5[1];
        local_60 = uVar9;
        local_90 = uVar9;
        uVar9 = QTransform::map(in_r2,(QPointF *)&local_88);
        local_68 = uVar9;
        local_80 = uVar9;
        QBezier::fromPoints((QBezier *)&local_48,(QPointF *)&local_b0,(QPointF *)&local_a0,
                            (QPointF *)&local_90,(QPointF *)&local_80);
        QBezier::addToPolygon((QBezier *)&local_48,(QPolygonF *)&local_bc,0.5);
      }
      else if (iVar2 == 0) {
        if (1 < (int)local_bc[1]) {
          FUN_41b934c0(param_1,&local_bc);
        }
        local_80._0_4_ = local_bc;
        local_bc = &QArrayData::shared_null;
        FUN_41ad9c76((QBezier *)&local_48,&local_bc);
        FUN_41ad9e1c((QBezier *)&local_48);
        FUN_41ad9e1c((QPointF *)&local_80);
        if ((local_bc[2] & 0x7fffffff) < 0x10) {
          FUN_41b22b20(&local_bc,local_bc[1],0x10,0);
        }
        if (*local_bc < 2) {
          *(byte *)((int)local_bc + 0xb) = *(byte *)((int)local_bc + 0xb) | 0x80;
        }
        local_80._0_4_ = (uint *)*puVar5;
        local_80._4_4_ = puVar5[1];
        uVar8 = QTransform::map(in_r2,(QPointF *)&local_80);
        local_78 = uVar8;
        uVar9 = local_70;
        local_48 = uVar8;
        goto LAB_41b9259c;
      }
    }
    if (1 < (int)local_bc[1]) {
      FUN_41b934c0(param_1,&local_bc);
    }
    FUN_41ad9e1c(&local_bc);
  }
  return param_1;
}
