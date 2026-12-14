// 功能：实现 update：设置、写入或发送数据；调用 QGraphicsScene::update、FUN_419702c0、FUN_4195f6d2、FUN_419703b0、FUN_4197048c，使用字符串 "_q_emitUpdated"，根据条件分支处理，包含循环遍历。
// 名称：update
// 地址：0x41967cc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::update(QRectF const&) */

void __thiscall QGraphicsScene::update(QGraphicsScene *this,QRectF *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  QRectF *pQVar7;
  undefined4 uVar8;
  int iVar9;
  QGraphicsView *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  uint uStack_50;

  iVar9 = *(int *)(this + 4);
  if ((-1 < (int)((uint)*(byte *)(iVar9 + 0x68) << 0x1d)) &&
     ((iVar3 = FUN_419702c0(param_1), iVar3 == 0 || (iVar3 = FUN_4195f6d2(param_1), iVar3 != 0)))) {
    iVar3 = FUN_419703b0(iVar9,*(undefined4 *)(iVar9 + 0x40));
    if (iVar3 == 0) {
      bVar2 = false;
      if (*(int *)(*(int *)(iVar9 + 0x100) + 0xc) != *(int *)(*(int *)(iVar9 + 0x100) + 8)) {
        bVar2 = true;
      }
    }
    else {
      bVar2 = false;
    }
    iVar3 = FUN_4195f6d2(param_1);
    if (iVar3 == 0) {
      if (bVar2) {
        for (iVar3 = 0; iVar4 = FUN_4197048c(iVar9 + 0x100), iVar3 < iVar4; iVar3 = iVar3 + 1) {
          puVar6 = (undefined4 *)FUN_41970496(iVar9 + 0x100,iVar3);
          this_00 = (QGraphicsView *)*puVar6;
          iVar4 = QGraphicsView::isTransformed(this_00);
          if (iVar4 == 0) {
            uVar8 = *(undefined4 *)(this_00 + 4);
            pQVar7 = param_1;
          }
          else {
            uVar8 = *(undefined4 *)(this_00 + 4);
            QGraphicsView::viewportTransform();
            QTransform::mapRect((QRectF *)&local_54);
            pQVar7 = (QRectF *)&local_64;
            local_64 = extraout_s0;
            local_60 = extraout_s1;
            local_5c = extraout_s2;
            local_58 = extraout_s3;
          }
          FUN_419703f8(uVar8,pQVar7);
        }
      }
      else {
        FUN_419715aa(iVar9 + 0x7c,param_1);
      }
    }
    else {
      *(byte *)(iVar9 + 0x68) = *(byte *)(iVar9 + 0x68) | 4;
      local_54 = *(uint *)(iVar9 + 0x7c);
      *(undefined4 **)(iVar9 + 0x7c) = &QListData::shared_null;
      FUN_41970738(&local_54);
      if (bVar2) {
        for (iVar3 = 0; iVar4 = FUN_4197048c(iVar9 + 0x100), iVar3 < iVar4; iVar3 = iVar3 + 1) {
          piVar5 = (int *)FUN_41970496(iVar9 + 0x100,iVar3);
          *(byte *)(*(int *)(*piVar5 + 4) + 0x195) = *(byte *)(*(int *)(*piVar5 + 4) + 0x195) | 0x10
          ;
        }
      }
    }
    bVar1 = *(byte *)(iVar9 + 0x68);
    local_64 = bVar1 & 8;
    if ((bVar1 & 8) == 0) {
      *(byte *)(iVar9 + 0x68) = bVar1 | 8;
      local_60 = local_64;
      local_54 = local_64;
      uStack_50 = local_64;
      QMetaObject::invokeMethod
                (this,"_q_emitUpdated",2,local_64,local_64,local_64,local_64,local_64,local_64,
                 local_64,local_64,local_64,local_64,local_64,local_64,local_64,local_64,local_64,
                 local_64,local_64,local_64,local_64,local_64,local_64,local_64);
    }
  }
  return;
}
