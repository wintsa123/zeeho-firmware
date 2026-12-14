// 功能：实现 fitInView：处理相关业务逻辑；调用 QGraphicsView::fitInView、FUN_4186e0fe、QTransform::mapRect、FUN_419702c0、scale，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fitInView
// 地址：0x4197ae56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::fitInView(QRectF const&, Qt::AspectRatioMode) */

void __thiscall QGraphicsView::fitInView(QGraphicsView *this,int param_1,int param_3)

{
  int iVar1;
  int iVar2;
  QRectF *pQVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  undefined1 auStack_50 [8];
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;

  iVar2 = *(int *)(this + 4);
  iVar1 = FUN_4186e0fe(iVar2 + 0x29c);
  if ((iVar1 != 0) && ((*(float *)(param_1 + 8) != 0.0 || (*(float *)(param_1 + 0xc) != 0.0)))) {
    pQVar3 = (QRectF *)(iVar2 + 0x1fc);
    local_40 = 0;
    local_3c = 0;
    local_38 = 1.0;
    local_34 = 1.0;
    QTransform::mapRect(pQVar3);
    local_60 = extraout_s0;
    local_5c = extraout_s1;
    local_58 = extraout_s2;
    local_54 = extraout_s3;
    iVar1 = FUN_419702c0(&local_60);
    if (iVar1 == 0) {
      scale(this,1.0 / extraout_s2,1.0 / extraout_s3);
      iVar1 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      iVar1 = *(int *)(iVar1 + 0x14);
      local_38 = (float)((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + -2);
      local_40 = 2;
      local_3c = 2;
      local_34 = (float)((*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + -2);
      FUN_41876aaa(auStack_50,&local_40);
      iVar1 = FUN_419702c0(auStack_50);
      if (iVar1 == 0) {
        QTransform::mapRect(pQVar3);
        local_40 = extraout_s0_00;
        local_3c = extraout_s1_00;
        local_38 = extraout_s2_00;
        local_34 = extraout_s3_00;
        iVar1 = FUN_419702c0(&local_40);
        if (iVar1 == 0) {
          local_48 = local_48 / extraout_s2_00;
          local_44 = local_44 / extraout_s3_00;
          if (param_3 == 1) {
            if (local_48 < local_44) {
              local_44 = local_48;
            }
            local_48 = local_44;
            local_44 = local_48;
          }
          else if (param_3 == 2) {
            if (local_48 < local_44) {
              local_48 = local_44;
            }
            local_44 = local_48;
          }
          scale(this,local_48,local_44);
          local_68 = FUN_4189add8(param_1);
          centerOn(this,(QPointF *)&local_68);
        }
      }
    }
  }
  return;
}
