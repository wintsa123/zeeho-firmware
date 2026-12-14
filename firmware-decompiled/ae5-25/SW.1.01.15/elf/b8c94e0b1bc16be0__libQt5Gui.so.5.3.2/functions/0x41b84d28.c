// 功能：实现 fill：处理相关业务逻辑；调用 QRasterPaintEngine::fill、FUN_41b7defe、FUN_41b861f8、QTransform::type、QTransform::map，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fill
// 地址：0x41b84d28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::fill(QVectorPath const&, QBrush const&) */

void __thiscall
QRasterPaintEngine::fill(QRasterPaintEngine *this,QVectorPath *param_1,QBrush *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  QTransform *this_00;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar9;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 local_80;
  undefined8 local_78;
  float local_70;
  float local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;

  if (*(int *)(param_1 + 4) != 0) {
    iVar7 = *(int *)(this + 0x10);
    iVar1 = FUN_41b7defe();
    FUN_41b861f8(this,param_2);
    if (*(int *)(iVar1 + 0x198) != 0) {
      iVar8 = iVar1 + 0x194;
      if ((*(uint *)(param_1 + 0xc) & 0x1f) == 0x11) {
        if (-1 < (int)((uint)*(byte *)(iVar1 + 0x22c) << 0x1c)) {
          this_00 = (QTransform *)(iVar1 + 0x6c);
          iVar2 = QTransform::type(this_00);
          if (iVar2 < 3) {
            puVar5 = *(undefined4 **)(param_1 + 4);
            local_40 = (float)*puVar5;
            local_3c = (float)puVar5[1];
            uVar9 = QTransform::map(this_00,(QPointF *)&local_40);
            local_40 = (float)puVar5[4];
            local_3c = (float)puVar5[5];
            local_60 = uVar9;
            local_68 = QTransform::map(this_00,(QPointF *)&local_40);
            local_48 = (float)local_68 - (float)uVar9;
            local_44 = (float)((ulonglong)local_68 >> 0x20) - (float)((ulonglong)uVar9 >> 0x20);
            local_50 = uVar9;
            toNormalizedFillRect((QRectF *)&local_40);
            FUN_41b7f00c((QPointF *)&local_40,iVar8,iVar7);
            return;
          }
        }
        FUN_41b851a8(this);
        if ((int)((uint)*(byte *)(iVar1 + 0x22d) << 0x1f) < 0) {
          FUN_41b7f798(iVar7,iVar8);
          pfVar4 = *(float **)(param_1 + 4);
          local_40 = *pfVar4;
          local_3c = pfVar4[1];
          local_38 = pfVar4[2] - local_40;
          local_34 = pfVar4[7] - local_3c;
          QRectF::normalized();
          local_50._0_4_ = extraout_s0;
          local_50._4_4_ = extraout_s1;
          local_48 = extraout_s2;
          local_44 = extraout_s3;
          iVar8 = FUN_41b85048(&local_50);
          if (iVar8 == 0) {
            local_68._4_4_ = extraout_s1 + extraout_s3;
            local_70 = extraout_s0;
            local_6c = extraout_s1;
            local_68._0_4_ = extraout_s0;
            local_60 = FUN_41b8500c(&local_70,&local_68);
            local_40 = (float)local_60 * 0.5;
            local_3c = (float)((ulonglong)local_60 >> 0x20) * 0.5;
            local_80 = QTransform::map((QTransform *)(iVar1 + 0x6c),(QPointF *)&local_40);
            local_6c = local_50._4_4_;
            local_70 = (float)local_50 + local_48;
            local_68 = FUN_41b8502a(&local_50);
            uVar9 = FUN_41b8500c(&local_70,&local_68);
            local_40 = (float)uVar9 * 0.5;
            local_3c = (float)((ulonglong)uVar9 >> 0x20) * 0.5;
            local_60 = uVar9;
            local_78 = QTransform::map((QTransform *)(iVar1 + 0x6c),(QPointF *)&local_40);
            FUN_41b9acc2(local_44 / local_48,*(undefined4 *)(iVar7 + 0x340),&local_80,&local_78,0);
            return;
          }
          return;
        }
      }
      QVectorPath::controlPointRect(param_1);
      local_60._0_4_ = extraout_s0_00;
      local_60._4_4_ = extraout_s1_00;
      local_58 = extraout_s2_00;
      local_54 = extraout_s3_00;
      QTransform::mapRect((QTransform *)(iVar1 + 0x6c),(QRectF *)&local_60);
      local_40 = (float)extraout_s0_01;
      local_3c = (float)extraout_s1_01;
      local_38 = (float)extraout_s2_01;
      local_34 = (float)extraout_s3_01;
      FUN_41b850b0(&local_50,(QPointF *)&local_40);
      iVar2 = FUN_41b7f652(iVar7,&local_50,0);
      puVar5 = (undefined4 *)(iVar1 + 0x19c);
      if (iVar2 == 0) {
        puVar5 = (undefined4 *)(iVar1 + 0x198);
      }
      uVar6 = *puVar5;
      FUN_41b85198(this);
      uVar3 = FUN_41b75b02(*(undefined4 *)(iVar7 + 0x11c),param_1);
      FUN_41b7f9d4(iVar7,uVar3,uVar6,iVar8,*(undefined4 *)(iVar7 + 0x120));
    }
  }
  return;
}
