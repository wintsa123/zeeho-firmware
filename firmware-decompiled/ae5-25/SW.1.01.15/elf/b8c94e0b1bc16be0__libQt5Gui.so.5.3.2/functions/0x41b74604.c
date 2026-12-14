// 功能：实现 map：处理相关业务逻辑；调用 QMatrix::map、FUN_41b747ac、QArrayData::allocate、FUN_41b748f0、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：map
// 地址：0x41b74604
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::map(QPolygon const&) const */

QPolygon * QMatrix::map(QPolygon *param_1)

{
  undefined4 uVar1;
  float *in_r1;
  uint *puVar2;
  int *in_r2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;

  iVar6 = *(int *)(*in_r2 + 4);
  FUN_41b747ac(param_1,iVar6);
  puVar2 = *(uint **)param_1;
  iVar4 = *in_r2;
  iVar7 = *(int *)(iVar4 + 0xc);
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      uVar1 = QArrayData::allocate(8,4,0,2);
      *(undefined4 *)param_1 = uVar1;
    }
    else {
      FUN_41b748f0(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
    }
  }
  iVar8 = 0;
  puVar3 = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  puVar5 = (undefined4 *)(iVar4 + iVar7);
  while( true ) {
    if (iVar6 <= iVar8) break;
    iVar8 = iVar8 + 1;
    fVar13 = (float)VectorSignedToFloat(*puVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(puVar5[1],(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = FUN_41ad8038(fVar12 * in_r1[2] + fVar13 * *in_r1 + in_r1[4]);
    fVar9 = in_r1[3];
    fVar11 = in_r1[1];
    fVar10 = in_r1[5];
    *puVar3 = uVar1;
    uVar1 = FUN_41ad8038(fVar12 * fVar9 + fVar13 * fVar11 + fVar10);
    puVar3[1] = uVar1;
    puVar3 = puVar3 + 2;
    puVar5 = puVar5 + 2;
  }
  return param_1;
}
