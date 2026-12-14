// 功能：实现 fillRect：处理相关业务逻辑；调用 QRasterPaintEngine::fillRect、FUN_41b7defe、QTransform::type、toNormalizedFillRect、QTransform::mapRect，操作全局量 LAB_41b7fbce，根据条件分支处理，读写参数对象字段。
// 名称：fillRect
// 地址：0x41b7fb20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::fillRect(QRectF const&, QSpanData*) */

void __thiscall
QRasterPaintEngine::fillRect(QRasterPaintEngine *this,QRectF *param_1,QSpanData *param_2)

{
  int iVar1;
  int iVar2;
  QRectF *this_00;
  int iVar3;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  undefined8 uVar4;
  undefined4 extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float extraout_s3_00;
  undefined8 local_70;
  undefined8 local_68;
  float local_60;
  float local_5c;
  undefined8 local_58;
  undefined8 local_50;
  float local_48;
  float local_44;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;

  iVar3 = *(int *)(this + 0x10);
  iVar1 = FUN_41b7defe();
  this_00 = (QRectF *)&local_38;
  if ((*(byte *)(iVar1 + 0x22c) & 8) == 0) {
    iVar2 = QTransform::type((QTransform *)(iVar1 + 0x6c));
    if (iVar2 == 0) {
      toNormalizedFillRect(this_00);
    }
    else {
      if (iVar2 == 1) {
        local_30 = *(float *)(param_1 + 8);
        local_2c = *(float *)(param_1 + 0xc);
        local_34 = *(float *)(param_1 + 4) + *(float *)(iVar1 + 0x80);
        local_38 = *(float *)param_1 + *(float *)(iVar1 + 0x7c);
      }
      else {
        if (iVar2 != 2) goto LAB_41b7fbce;
        QTransform::mapRect((QTransform *)(iVar1 + 0x6c),param_1);
        local_38 = extraout_s0;
        local_34 = extraout_s1;
        local_30 = (float)extraout_s2;
        local_2c = (float)extraout_s3;
      }
      this_00 = (QRectF *)&local_48;
      toNormalizedFillRect(this_00);
    }
    FUN_41b7f00c(this_00,param_2,iVar3);
  }
  else {
LAB_41b7fbce:
    FUN_41b851a8(this);
    if ((int)((uint)*(byte *)(iVar1 + 0x22d) << 0x1f) < 0) {
      FUN_41b7f798(iVar3,param_2);
      QRectF::normalized();
      local_38 = extraout_s0_00;
      local_34 = extraout_s1_00;
      local_30 = extraout_s2_00;
      local_2c = extraout_s3_00;
      iVar2 = FUN_41b85048(this_00);
      if (iVar2 == 0) {
        local_58._4_4_ = extraout_s1_00 + extraout_s3_00;
        local_60 = extraout_s0_00;
        local_5c = extraout_s1_00;
        local_58._0_4_ = extraout_s0_00;
        uVar4 = FUN_41b8500c(&local_60,&local_58);
        local_44 = (float)((ulonglong)uVar4 >> 0x20) * 0.5;
        local_48 = (float)uVar4 * 0.5;
        local_70 = QTransform::map((QTransform *)(iVar1 + 0x6c),(QPointF *)&local_48);
        local_5c = local_34;
        local_60 = local_38 + local_30;
        local_58 = FUN_41b8502a(this_00);
        local_50 = FUN_41b8500c(&local_60,&local_58);
        local_48 = (float)local_50 * 0.5;
        local_44 = (float)((ulonglong)local_50 >> 0x20) * 0.5;
        local_68 = QTransform::map((QTransform *)(iVar1 + 0x6c),(QPointF *)&local_48);
        FUN_41b9acc2(local_2c / local_30,*(undefined4 *)(iVar3 + 0x340),&local_70,&local_68,0);
      }
    }
    else {
      QPainterPath::QPainterPath((QPainterPath *)this_00);
      QPainterPath::addRect((QPainterPath *)this_00,param_1);
      FUN_41b85198(this);
      fillPath(this,(QPainterPath *)this_00,param_2);
      QPainterPath::~QPainterPath((QPainterPath *)this_00);
    }
  }
  return;
}
