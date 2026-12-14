// 功能：实现 toFillPolygon：处理相关业务逻辑；调用 QPainterPath::toFillPolygon、toSubpathPolygons、QListData::detach、FUN_41b90536、FUN_41ad6ab4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：toFillPolygon
// 地址：0x41b926e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::toFillPolygon(QTransform const&) const */

QTransform * QPainterPath::toFillPolygon(QTransform *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  QTransform *pQVar8;
  uint *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  pQVar8 = param_1;
  local_24 = in_r1;
  local_20 = in_r2;
  uStack_1c = in_r3;
  toSubpathPolygons((QTransform *)&local_24);
  puVar1 = local_24;
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  uVar7 = local_24[2];
  if (local_24[3] != uVar7) {
    if (1 < *local_24) {
      uVar2 = QListData::detach((int)&local_24);
      FUN_41b90536(local_24 + local_24[2] + 4,local_24 + local_24[3] + 4,puVar1 + uVar7 + 4,
                   local_24[2],pQVar8);
      iVar3 = FUN_41ad6ab4(uVar2);
      if (iVar3 == 0) {
        FUN_41b9046c(uVar2);
      }
    }
    piVar5 = (int *)local_24[local_24[2] + 4];
    FUN_41b931b0(piVar5);
    iVar3 = *piVar5;
    iVar6 = 0;
    puVar4 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 0xc));
    local_20 = *puVar4;
    uStack_1c = puVar4[1];
    while( true ) {
      if ((int)(local_24[3] - local_24[2]) <= iVar6) break;
      uVar2 = FUN_41b9315e((QTransform *)&local_24,iVar6);
      FUN_41b22c28(param_1,uVar2);
      piVar5 = (int *)FUN_41b9315e((QTransform *)&local_24,iVar6);
      iVar3 = FUN_41b930d0();
      if (iVar3 == 0) {
        FUN_41b56f48(param_1,*(int *)(*piVar5 + 0xc) + *piVar5);
      }
      if (iVar6 != 0) {
        FUN_41b56f48(param_1,&local_20);
      }
      iVar6 = iVar6 + 1;
    }
  }
  FUN_41b93186((QTransform *)&local_24);
  return param_1;
}
