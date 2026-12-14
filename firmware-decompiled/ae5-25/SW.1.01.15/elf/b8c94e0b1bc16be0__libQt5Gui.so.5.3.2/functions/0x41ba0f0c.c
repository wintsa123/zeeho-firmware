// 功能：实现 joinPoints：处理相关业务逻辑；调用 QStroker::joinPoints、FUN_41ba0618、QLineF::intersect、QLineF::angleTo、FUN_41ba1e74，操作全局量 LAB_41ba13f0、LAB_41ba10cc，根据条件分支处理，包含循环遍历。
// 名称：joinPoints
// 地址：0x41ba0f0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41ba1304 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* QStroker::joinPoints(float, float, QLineF const&, QStroker::LineJoinMode) */

void QStroker::joinPoints(int param_3,QPointF *param_2,int param_3_00)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined8 in_d0;
  float extraout_s1;
  float extraout_s12;
  float extraout_s12_00;
  float fVar4;
  float extraout_s13;
  float fVar5;
  float fVar6;
  float fVar7;
  int local_fc;
  float local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;

  fVar7 = (float)((ulonglong)in_d0 >> 0x20);
  fVar5 = (float)in_d0;
  iVar1 = FUN_41ba0618(*(undefined4 *)(param_3 + 0x48));
  fVar4 = *(float *)(param_3 + 0x4c);
  local_e8 = extraout_s12;
  if ((iVar1 != 0) &&
     (iVar1 = FUN_41ba0618(fVar4), local_e8 = extraout_s12_00, fVar4 = extraout_s13, iVar1 != 0)) {
    return;
  }
  if (param_3_00 == 0) {
    local_d0 = 0.0;
    local_cc = 0.0;
    local_c0 = *(float *)(param_3 + 0x50);
    local_bc = *(float *)(param_3 + 0x54);
    local_b8 = local_e8;
    local_b4 = fVar4;
    iVar1 = QLineF::intersect((QLineF *)&local_c0,param_2);
    local_a8 = *(float *)param_2;
    local_a4 = *(float *)(param_2 + 4);
    local_b0 = local_b8;
    local_ac = local_b4;
    fVar4 = (float)QLineF::angleTo((QLineF *)&local_b0);
    if ((iVar1 != 1) && ((fVar4 <= 90.0 || (iVar1 = FUN_41ba0618(), iVar1 != 0))))
    goto LAB_41ba13f0;
LAB_41ba10cc:
    FUN_41ba1e74(param_3);
  }
  else {
    local_f8 = 0.0;
    local_f4 = 0;
    local_f0 = *(float *)(param_3 + 0x50);
    local_ec = *(float *)(param_3 + 0x54);
    local_e4 = fVar4;
    iVar1 = QLineF::intersect((QLineF *)&local_f0,param_2);
    if (param_3_00 == 2) {
      local_d8 = *(undefined4 *)param_2;
      local_d4 = *(undefined4 *)(param_2 + 4);
      local_e0 = local_e8;
      fVar5 = *(float *)(param_3 + 0x38);
      local_dc = local_e4;
      fVar7 = *(float *)(param_3 + 0x3c);
      fVar4 = (float)QLineF::angleTo((QLineF *)&local_e0);
      if ((iVar1 != 1) && ((fVar4 <= 90.0 || (iVar2 = FUN_41ba0618(), iVar2 != 0)))) {
        local_cc = *(float *)(param_3 + 0x4c);
        fVar5 = fVar5 * fVar7;
        local_d0 = *(float *)(param_3 + 0x48);
        local_c8 = local_f8;
        local_c4 = local_f4;
        if ((iVar1 == 0) || (fVar4 = (float)QLineF::length(), fVar5 < fVar4)) {
          local_c0 = local_f0;
          local_bc = local_ec;
          local_b8 = local_e8;
          local_b4 = local_e4;
          QLineF::setLength((QLineF *)&local_c0,fVar5);
          FUN_41b8ed44(local_e8 - local_f0,(QLineF *)&local_c0);
          local_b0 = *(float *)param_2;
          local_ac = *(float *)(param_2 + 4);
          local_a8 = *(float *)(param_2 + 8);
          local_a4 = *(float *)(param_2 + 0xc);
          QLineF::setLength((QLineF *)&local_b0,fVar5);
          FUN_41b8ed44(-(local_a8 - local_b0),(QLineF *)&local_b0);
          FUN_41ba1e74(local_b8,param_3);
        }
      }
      goto LAB_41ba10cc;
    }
    if (param_3_00 == 1) {
      local_c0 = local_f0;
      local_bc = local_ec;
      local_b8 = local_e8;
      local_b4 = local_e4;
      fVar4 = *(float *)(param_3 + 0x38) * 0.5;
      FUN_41b8ed44(local_e8 - local_f0,(QLineF *)&local_c0);
      QLineF::setLength((QLineF *)&local_c0,fVar4);
      local_b0 = *(float *)(param_2 + 8);
      local_ac = *(float *)(param_2 + 0xc);
      local_a8 = (float)*(undefined8 *)param_2;
      local_a4 = (float)((ulonglong)*(undefined8 *)param_2 >> 0x20);
      FUN_41b8ed44(local_a8 - local_b0,(QLineF *)&local_b0);
      QLineF::setLength((QLineF *)&local_b0,fVar4);
      FUN_41ba1e74(local_b8,param_3);
      FUN_41ba1e74(local_a8,param_3);
      fVar4 = local_b0;
      goto LAB_41ba1174;
    }
    if (param_3_00 != 3) {
      if (param_3_00 == 4) {
        fVar4 = *(float *)(param_3 + 0x38);
        local_c0 = local_f0;
        local_bc = local_ec;
        local_b8 = local_e8;
        local_b4 = local_e4;
        FUN_41b8ed44(local_e8 - local_f0,(QLineF *)&local_c0);
        fVar4 = fVar4 * 0.5 * 0.5522848;
        QLineF::setLength((QLineF *)&local_c0,fVar4);
        local_a4 = local_e4;
        local_a8 = local_e8;
        local_b0 = fVar5;
        local_ac = fVar7;
        FUN_41b8ed44(-(local_e4 - fVar7),(QLineF *)&local_b0);
        QLineF::setLength((QLineF *)&local_b0,fVar4);
        FUN_41ba1e8a(local_b8,fVar7,local_a8,local_a4,local_b0,local_ac,param_3);
        local_a4 = local_ac - (local_a4 - local_ac);
        local_a8 = local_b0 - (local_a8 - local_b0);
        FUN_41b8ed44((float)*(undefined8 *)param_2 - local_c0,(QLineF *)&local_c0);
        FUN_41ba1e8a(local_a8,fVar7,local_b8,local_b4,local_c0,local_bc,param_3);
        return;
      }
      if (param_3_00 != 5) {
        return;
      }
      local_b8 = *(float *)param_2;
      local_b4 = *(float *)(param_2 + 4);
      local_c0 = local_e8;
      local_bc = local_e4;
      fVar4 = (float)QLineF::angleTo((QLineF *)&local_c0);
      if ((iVar1 != 1) && ((fVar4 <= 90.0 || (iVar2 = FUN_41ba0618(), iVar2 != 0)))) {
        local_a8 = local_f8;
        local_a4 = (float)local_f4;
        local_b0 = fVar5;
        local_ac = fVar7;
        if ((iVar1 == 0) ||
           (fVar4 = (float)QLineF::length(),
           *(float *)(param_3 + 0x38) * *(float *)(param_3 + 0x3c) * 0.5 < fVar4))
        goto LAB_41ba13f0;
      }
      goto LAB_41ba10cc;
    }
    local_c8 = *(float *)param_2;
    local_c4 = *(undefined4 *)(param_2 + 4);
    local_d0 = local_e8;
    fVar6 = *(float *)(param_3 + 0x38);
    local_cc = local_e4;
    fVar4 = (float)QLineF::angleTo((QLineF *)&local_d0);
    if ((iVar1 == 1) || ((90.0 < fVar4 && (iVar1 = FUN_41ba0618(), iVar1 == 0)))) goto LAB_41ba10cc;
    fVar4 = (float)FUN_41ba06dc((QLineF *)&local_f0);
    FUN_41ba06dc(param_2);
    fVar6 = fVar6 * 0.5;
    memset(&local_b0,0,0x78);
    local_b8 = fVar6 + fVar6;
    local_c0 = fVar5 - fVar6;
    local_bc = fVar7 - fVar6;
    local_b4 = local_b8;
    local_e0 = (float)FUN_41ba0a80(fVar4 + 90.0,&local_c0,&local_b0,&local_fc);
    pfVar3 = &local_b0;
    local_dc = extraout_s1;
    for (iVar1 = 0; iVar1 < local_fc; iVar1 = iVar1 + 3) {
      FUN_41ba1e8a(*pfVar3,extraout_s1,pfVar3[2],pfVar3[3],pfVar3[4],pfVar3[5],param_3);
      pfVar3 = pfVar3 + 6;
    }
  }
LAB_41ba13f0:
  fVar4 = (float)*(undefined8 *)param_2;
LAB_41ba1174:
  FUN_41ba1e74(fVar4,param_3);
  return;
}
