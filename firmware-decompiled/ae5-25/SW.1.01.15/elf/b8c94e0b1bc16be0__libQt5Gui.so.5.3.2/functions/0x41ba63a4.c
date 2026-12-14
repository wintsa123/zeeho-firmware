// 功能：实现 map：处理相关业务逻辑；调用 QTransform::map、FUN_41b8ed76、QPolygonF::translated、FUN_41b508e8、FUN_41b22b20，操作全局量 LAB_41ba6488，根据条件分支处理，包含循环遍历。
// 名称：map
// 地址：0x41ba63a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::map(QPolygonF const&) const */

QPolygonF * QTransform::map(QPolygonF *param_1)

{
  int iVar1;
  uint uVar2;
  float *in_r1;
  int *in_r2;
  QPolygonF *pQVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  QPolygonF *local_28;
  float local_24;

  local_28 = param_1;
  iVar1 = FUN_41b8ed76();
  if (iVar1 < 2) {
    local_28 = (QPolygonF *)in_r1[4];
    local_24 = in_r1[5];
    QPolygonF::translated((QPointF *)param_1);
  }
  else if (iVar1 < 0x10) {
    uVar5 = *(uint *)(*in_r2 + 4);
    if ((int)uVar5 < 1) {
      local_28 = (QPolygonF *)&QArrayData::shared_null;
    }
    else {
      local_28 = (QPolygonF *)FUN_41b508e8(uVar5,0);
      *(uint *)(local_28 + 4) = uVar5;
      uVar2 = *(uint *)(local_28 + 0xc);
      for (pQVar3 = local_28 + uVar2; pQVar3 != local_28 + uVar2 + uVar5 * 8; pQVar3 = pQVar3 + 8) {
        *(undefined4 *)pQVar3 = 0;
        *(undefined4 *)(pQVar3 + 4) = 0;
      }
    }
    iVar6 = *in_r2;
    iVar7 = *(int *)(iVar6 + 0xc);
    if (1 < *(uint *)local_28) {
      if ((*(uint *)(local_28 + 8) & 0x7fffffff) == 0) {
        local_28 = (QPolygonF *)FUN_41b508e8(0,2);
      }
      else {
        FUN_41b22b20(&local_28,*(uint *)(local_28 + 4),*(uint *)(local_28 + 8) & 0x7fffffff,0);
      }
    }
    pQVar3 = local_28 + *(uint *)(local_28 + 0xc);
    pfVar4 = (float *)(iVar6 + iVar7);
    for (iVar6 = 0; iVar6 < (int)uVar5; iVar6 = iVar6 + 1) {
      fVar8 = *pfVar4;
      fVar9 = pfVar4[1];
      if ((iVar1 == 4) || (iVar1 == 8)) {
        *(float *)pQVar3 = fVar9 * in_r1[2] + fVar8 * *in_r1 + in_r1[4];
        fVar8 = fVar9 * in_r1[3] + fVar8 * in_r1[1] + in_r1[5];
LAB_41ba6488:
        *(float *)(pQVar3 + 4) = fVar8;
      }
      else if (iVar1 == 2) {
        *(float *)pQVar3 = in_r1[4] + fVar8 * *in_r1;
        fVar8 = in_r1[5] + fVar9 * in_r1[3];
        goto LAB_41ba6488;
      }
      pQVar3 = pQVar3 + 8;
      pfVar4 = pfVar4 + 2;
    }
    FUN_41ad9c76(param_1,&local_28);
    FUN_41ad9e1c(&local_28);
  }
  else {
    FUN_41ba62c8(param_1);
  }
  return param_1;
}
