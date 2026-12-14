// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba1f32、FUN_41ae3560、FUN_41b56cd8、QLineF::setLength、FUN_41b8ed44，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba20c6
// 地址：0x41ba20c6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_41ba20c6(int *param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float fVar8;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  QPointF local_2a8 [8];
  float local_2a0;
  float local_29c;
  undefined1 auStack_298 [4];
  float local_294;
  float local_290;
  int local_28c;
  float local_288;
  float local_284;
  undefined1 auStack_280 [4];
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_238;
  float local_234;
  float afStack_230 [127];

  iVar5 = 1;
  FUN_41ba1f32(auStack_298,param_1);
  local_2c0 = local_294;
  local_2bc = local_290;
  local_2b8 = local_294;
  local_2b4 = local_290;
  fVar8 = *(float *)(param_2 + 0x38) * 0.5;
  while( true ) {
    if (*(int *)(*param_1 + 4) <= param_1[1]) break;
    FUN_41ba1f32(&local_28c,param_1);
    fVar2 = local_2b4;
    fVar1 = local_2b8;
    fVar7 = local_288;
    fVar6 = local_284;
    if (local_28c == 1) {
      local_274 = local_2b8;
      local_270 = local_2b4;
      local_268 = local_274;
      local_264 = local_270;
      local_260 = fVar7;
      local_25c = fVar6;
      local_258 = fVar7;
      local_254 = fVar6;
      iVar3 = FUN_41ae3560(&local_274,(QLineF *)&local_258);
      if (iVar3 != 0) {
        FUN_41b56cd8(&local_268);
        local_258 = extraout_s0;
        local_254 = extraout_s1;
        local_250 = extraout_s2;
        local_24c = extraout_s3;
        QLineF::setLength((QLineF *)&local_258,fVar8);
        FUN_41b8ed44(local_250 - local_258,local_24c - local_254,&local_268);
        if (iVar5 == 0) {
          QStroker::joinPoints(fVar1,fVar2,param_2,&local_268,*(undefined4 *)(param_2 + 0x44));
        }
        else {
          if (param_3 == 0) {
            FUN_41ba1e5e(local_268,local_264,param_2);
          }
          else {
            QStroker::joinPoints(fVar1,fVar2,param_2,&local_268,*(undefined4 *)(param_2 + 0x40));
          }
          *param_4 = local_268;
          param_4[1] = local_264;
          param_4[2] = local_260;
          param_4[3] = local_25c;
        }
        iVar5 = 0;
        FUN_41ba1e74(local_260,local_25c,param_2);
        local_2b8 = fVar7;
        local_2b4 = fVar6;
      }
    }
    else if (local_28c == 2) {
      FUN_41ba1f32(auStack_280,param_1);
      FUN_41ba1f32(&local_274,param_1);
      fVar7 = local_26c;
      fVar6 = local_270;
      fVar2 = local_2b4;
      fVar1 = local_2b8;
      local_2a0 = local_27c;
      local_2b0 = local_2b8;
      local_2ac = local_2b4;
      local_29c = local_278;
      local_268 = local_270;
      local_264 = local_26c;
      QBezier::fromPoints((QBezier *)&local_258,(QPointF *)&local_2b0,local_2a8,
                          (QPointF *)&local_2a0,(QPointF *)&local_268);
      iVar3 = QBezier::shifted((QBezier *)&local_258,(QBezier *)&local_238,0x10,fVar8,
                               *(float *)(param_2 + 0x20));
      if (iVar3 != 0) {
        FUN_41ba1edc((QBezier *)&local_258);
        local_29c = local_234 - local_254;
        local_2a0 = local_238 - local_258;
        local_268 = extraout_s0_00;
        local_264 = extraout_s1_00;
        local_260 = extraout_s2_00;
        local_25c = extraout_s3_00;
        FUN_41ba1dd8((QPointF *)&local_268,(QPointF *)&local_2a0);
        if (iVar5 == 0) {
          QStroker::joinPoints
                    (fVar1,fVar2,param_2,(QPointF *)&local_268,*(undefined4 *)(param_2 + 0x44));
        }
        else {
          if (param_3 == 0) {
            FUN_41ba1e5e(local_238,local_234,param_2);
          }
          else {
            QStroker::joinPoints
                      (fVar1,fVar2,param_2,(QPointF *)&local_268,*(undefined4 *)(param_2 + 0x40));
          }
          *param_4 = local_268;
          param_4[1] = local_264;
          param_4[2] = local_260;
          param_4[3] = local_25c;
        }
        iVar5 = 0;
        pfVar4 = &local_238;
        while( true ) {
          if (iVar3 <= iVar5) break;
          iVar5 = iVar5 + 1;
          FUN_41ba1e8a(pfVar4[2],pfVar4[3],pfVar4[4],pfVar4[5],pfVar4[6],pfVar4[7],param_2);
          pfVar4 = pfVar4 + 8;
        }
        iVar5 = 0;
      }
      local_2b8 = fVar6;
      local_2b4 = fVar7;
    }
  }
  iVar3 = FUN_41ba1e3a(&local_2c0,&local_2b8);
  if (iVar3 != 0) {
    if (iVar5 == 0) {
      QStroker::joinPoints(local_2b8,local_2b4,param_2,param_4,*(undefined4 *)(param_2 + 0x44));
    }
    else {
      iVar3 = iVar5;
    }
  }
  return iVar3;
}
