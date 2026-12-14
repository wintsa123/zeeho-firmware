// 功能：实现 map：处理相关业务逻辑；调用 QTransform::map、FUN_41b8ed76、FUN_41ad8038、QPolygon::translated、FUN_41b747ac，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：map
// 地址：0x41ba64f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::map(QPolygon const&) const */

QPolygon * QTransform::map(QPolygon *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float *in_r1;
  QPolygon *in_r2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  QPolygonF aQStack_38 [4];
  uint *local_34 [2];

  iVar1 = FUN_41b8ed76();
  if (iVar1 < 2) {
    FUN_41ad8038(in_r1[4]);
    FUN_41ad8038(in_r1[5]);
    QPolygon::translated((int)param_1,(int)in_r2);
  }
  else if (iVar1 < 0x10) {
    iVar6 = *(int *)(*(int *)in_r2 + 4);
    FUN_41b747ac(local_34,iVar6);
    iVar3 = *(int *)in_r2;
    iVar7 = *(int *)(iVar3 + 0xc);
    if (1 < *local_34[0]) {
      if ((local_34[0][2] & 0x7fffffff) == 0) {
        local_34[0] = (uint *)FUN_41b9a554(0,2);
      }
      else {
        FUN_41b748f0(local_34,local_34[0][1],local_34[0][2] & 0x7fffffff,0);
      }
    }
    puVar4 = (undefined4 *)(iVar3 + iVar7);
    puVar5 = (undefined4 *)((int)local_34[0] + local_34[0][3]);
    for (iVar3 = 0; iVar3 < iVar6; iVar3 = iVar3 + 1) {
      fVar9 = (float)VectorSignedToFloat(*puVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = (float)VectorSignedToFloat(puVar4[1],(byte)(in_fpscr >> 0x16) & 3);
      if ((iVar1 == 4) || (iVar1 == 8)) {
        fVar8 = fVar10 * in_r1[2] + fVar9 * *in_r1 + in_r1[4];
        fVar9 = fVar10 * in_r1[3] + fVar9 * in_r1[1] + in_r1[5];
      }
      else if (iVar1 == 2) {
        fVar8 = in_r1[4] + fVar9 * *in_r1;
        fVar9 = in_r1[5] + fVar10 * in_r1[3];
      }
      else {
        fVar8 = 0.0;
        fVar9 = 0.0;
      }
      uVar2 = FUN_41ad8038(fVar8);
      puVar4 = puVar4 + 2;
      *puVar5 = uVar2;
      uVar2 = FUN_41ad8038(fVar9);
      puVar5[1] = uVar2;
      puVar5 = puVar5 + 2;
    }
    FUN_41aee1ba(param_1,local_34);
    FUN_41aee186(local_34);
  }
  else {
    QPolygonF::QPolygonF(aQStack_38,in_r2);
    FUN_41ba62c8(local_34);
    QPolygonF::toPolygon();
    FUN_41ad9e1c(local_34);
    FUN_41ad9e1c(aQStack_38);
  }
  return param_1;
}
