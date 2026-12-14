// 功能：实现 mapFromScene：处理相关业务逻辑；调用 QGraphicsView::mapFromScene、FUN_41873b42、FUN_418a7f48、FUN_418a841c，操作全局量 LAB_4197a0b6，根据条件分支处理，包含循环遍历。
// 名称：mapFromScene
// 地址：0x4197a018
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::mapFromScene(QPolygonF const&) const */

QPolygonF * QGraphicsView::mapFromScene(QPolygonF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  FUN_41873b42(&local_30);
  local_28 = local_30 + *(int *)(local_30 + 0xc);
  local_24 = local_30 + *(int *)(local_30 + 0xc) + *(int *)(local_30 + 4) * 8;
  do {
    local_2c = 1;
    iVar4 = 1;
    if (local_28 == local_24) {
      FUN_418a7f48(&local_30);
      return param_1;
    }
    do {
      local_2c = iVar4;
      mapFromScene((QPointF *)&local_38);
      uVar2 = uStack_34;
      uVar1 = local_38;
      puVar7 = *(uint **)param_1;
      uVar3 = puVar7[1] + 1;
      uVar5 = puVar7[2] & 0x7fffffff;
      if (*puVar7 < 2) {
        if (uVar5 < uVar3) {
          uVar9 = 8;
          goto LAB_4197a0b6;
        }
      }
      else {
        if (uVar5 < uVar3) {
          uVar9 = 8;
        }
        else {
          uVar9 = 0;
        }
LAB_4197a0b6:
        if (uVar5 < uVar3) {
          uVar5 = uVar3;
        }
        FUN_418a841c(param_1,puVar7[1],uVar5,uVar9);
      }
      iVar8 = *(int *)param_1;
      iVar6 = *(int *)(iVar8 + 4);
      iVar4 = *(int *)(iVar8 + 0xc) + iVar6 * 8;
      *(undefined4 *)(iVar8 + iVar4) = uVar1;
      *(undefined4 *)(iVar8 + iVar4 + 4) = uVar2;
      *(int *)(iVar8 + 4) = iVar6 + 1;
      iVar4 = local_2c + -1;
    } while (local_2c + -1 != 0);
    local_28 = local_28 + 8;
  } while( true );
}
