// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195fee0、FUN_4195ff1a、FUN_4195f968、FUN_4197283c、QTransform::map，操作全局量 LAB_41975dda、LAB_41975dde，根据条件分支处理，包含循环遍历。
// 名称：FUN_41975cda
// 地址：0x41975cda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41975cda(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,undefined4 param_6,int *param_7,code *param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float fVar11;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int *local_4c [2];
  QPainterPath aQStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  piVar6 = (int *)param_7[1];
  if (-1 < (int)((uint)*(byte *)(piVar6 + 0x29) << 0x1a)) {
    return;
  }
  fVar11 = (float)piVar6[0xe];
  if (((piVar6[0x10] != 0) && (-1 < piVar6[0x2a] << 0x19)) &&
     (-1 < *(int *)(*(int *)(piVar6[0x10] + 4) + 0xa8) << 0x18)) {
    fVar11 = fVar11 * param_5;
  }
  iVar7 = *(int *)(piVar6[0x11] + 8);
  iVar8 = *(int *)(piVar6[0x11] + 0xc);
  local_5c = param_1;
  local_58 = param_2;
  local_54 = param_3;
  local_50 = param_4;
  local_4c[0] = param_7;
  if (fVar11 < 0.001) {
    if (iVar8 == iVar7) {
      return;
    }
    iVar2 = FUN_4195fee0(piVar6 + 0x11);
    if (iVar2 == 0) {
      return;
    }
    iVar9 = 0;
    if ((piVar6[0x2a] & 0x80U) == 0) {
      while( true ) {
        if (iVar2 <= iVar9) {
          return;
        }
        piVar3 = (int *)FUN_4195ff1a(piVar6 + 0x11,iVar9);
        if (*(int *)(*(int *)(*piVar3 + 4) + 0xa8) << 0x19 < 0) break;
        iVar9 = iVar9 + 1;
      }
    }
  }
  iVar2 = FUN_4195f968(piVar6);
  if (((*(byte *)((int)piVar6 + 0xaa) & 0x10) == 0) || (iVar2 != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
    (**(code **)(*piVar6 + 8))(piVar6);
  }
  uVar10 = *(uint *)(local_4c[0][1] + 0xa8) & 0x10;
  if (fVar11 < 0.001) {
    if (iVar8 == iVar7) {
      return;
    }
LAB_41975dda:
    iVar9 = 0;
LAB_41975dde:
    FUN_4197283c(local_4c[0][1]);
    if ((uVar10 != 0) && (iVar2 == 0)) {
      if ((*(byte *)(local_4c[0][1] + 0xab) & 0x20) == 0) {
        (**(code **)(*local_4c[0] + 0x10))((QPainterPath *)&local_40);
        QTransform::map(aQStack_44);
      }
      else {
        (**(code **)(*local_4c[0] + 0x10))();
        QPainterPath::translated(*(float *)(local_4c[0][1] + 0x60),*(float *)(local_4c[0][1] + 100))
        ;
      }
      QPainterPath::~QPainterPath((QPainterPath *)&local_40);
      QPainterPath::controlPointRect();
      local_40 = extraout_s0;
      local_3c = extraout_s1;
      local_38 = extraout_s2;
      local_34 = extraout_s3;
      QRectF::operator&((QRectF *)&local_5c,(QRectF *)&local_40);
      local_5c = extraout_s0_00;
      local_58 = extraout_s1_00;
      local_54 = extraout_s2_00;
      local_50 = extraout_s3_00;
      QPainterPath::~QPainterPath(aQStack_44);
    }
    iVar2 = 0;
    while( true ) {
      iVar5 = local_4c[0][1];
      iVar4 = FUN_4195fee0(iVar5 + 0x44);
      if (iVar4 <= iVar2) break;
      piVar6 = (int *)FUN_4195ff1a(iVar5 + 0x44,iVar2);
      iVar4 = *piVar6;
      if (bVar1) {
        *(byte *)(*(int *)(iVar4 + 4) + 0xaa) = *(byte *)(*(int *)(iVar4 + 4) + 0xaa) | 0x10;
      }
      iVar5 = *(int *)(*(int *)(iVar4 + 4) + 0xa8);
      if (-1 < iVar5 << 0x17) break;
      if ((0.001 <= fVar11) || (iVar5 << 0x19 < 0)) {
        FUN_41975cda(local_5c,local_58,local_54,local_50,fVar11,param_6,iVar4,param_8,param_9,
                     param_10,param_11,param_12);
      }
      iVar2 = iVar2 + 1;
    }
    if (iVar9 == 0) goto LAB_41975f2c;
  }
  else {
    iVar9 = (*param_8)(local_4c[0],&local_5c,param_11,param_10,param_12);
    if (iVar9 == 0) {
      if ((iVar8 == iVar7) || (uVar10 != 0)) {
        if (!bVar1) {
          return;
        }
        iVar8 = local_4c[0][1];
        for (iVar7 = 0; iVar2 = FUN_4195fee0(iVar8 + 0x44), iVar7 < iVar2; iVar7 = iVar7 + 1) {
          piVar6 = (int *)FUN_4195ff1a(iVar8 + 0x44,iVar7);
          *(byte *)(*(int *)(*piVar6 + 4) + 0xaa) = *(byte *)(*(int *)(*piVar6 + 4) + 0xaa) | 0x10;
        }
        return;
      }
      goto LAB_41975dda;
    }
    if (iVar8 != iVar7) goto LAB_41975dde;
    iVar2 = 0;
  }
  FUN_41970a3c(param_9,local_4c);
  if (iVar8 == iVar7) {
    return;
  }
LAB_41975f2c:
  while( true ) {
    iVar8 = local_4c[0][1];
    iVar7 = FUN_4195fee0(iVar8 + 0x44);
    if (iVar7 <= iVar2) break;
    piVar6 = (int *)FUN_4195ff1a(iVar8 + 0x44,iVar2);
    iVar7 = *piVar6;
    if (bVar1) {
      *(byte *)(*(int *)(iVar7 + 4) + 0xaa) = *(byte *)(*(int *)(iVar7 + 4) + 0xaa) | 0x10;
    }
    if ((0.001 <= fVar11) || (*(int *)(*(int *)(iVar7 + 4) + 0xa8) << 0x19 < 0)) {
      FUN_41975cda(local_5c,local_58,local_54,local_50,fVar11,param_6,iVar7,param_8,param_9,param_10
                   ,param_11,param_12);
    }
    iVar2 = iVar2 + 1;
  }
  return;
}
