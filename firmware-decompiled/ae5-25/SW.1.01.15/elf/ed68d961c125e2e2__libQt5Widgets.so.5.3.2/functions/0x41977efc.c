// 功能：实现 mapToViewRect：处理相关业务逻辑；调用 QGraphicsViewPrivate::mapToViewRect、updateScroll、FUN_4195f968、__aeabi_l2f、QTransform::mapRect，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mapToViewRect
// 地址：0x41977efc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::mapToViewRect(QGraphicsItem const*, QRectF const&) const */

QGraphicsItem * QGraphicsViewPrivate::mapToViewRect(QGraphicsItem *param_1,QRectF *param_2)

{
  int iVar1;
  QTransform *in_r2;
  float *in_r3;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float fVar2;
  float fVar3;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;

  if ((int)((uint)(byte)param_2[0x194] << 0x1a) < 0) {
    updateScroll((QGraphicsViewPrivate *)param_2);
  }
  iVar1 = FUN_4195f968(*(undefined4 *)(in_r2 + 4));
  if (iVar1 == 0) {
    fVar2 = 0.0;
    fVar3 = fVar2;
    do {
      iVar1 = *(int *)(in_r2 + 4);
      if (*(int *)(iVar1 + 0x48) != 0) break;
      in_r2 = *(QTransform **)(iVar1 + 0x40);
      fVar2 = fVar2 + *(float *)(iVar1 + 0x2c);
      fVar3 = fVar3 + *(float *)(iVar1 + 0x30);
    } while (in_r2 != (QTransform *)0x0);
    if (in_r2 == (QTransform *)0x0) {
      iVar1 = (uint)(byte)param_2[0x194] << 0x1b;
      if (iVar1 < 0) {
        __aeabi_l2f(-*(int *)(param_2 + 0x230),
                    -*(int *)(param_2 + 0x234) - (uint)(*(int *)(param_2 + 0x230) != 0),iVar1,
                    (uint)(byte)param_2[0x194],fVar2 + *in_r3,fVar3 + in_r3[1],in_r3[2],in_r3[3]);
        __aeabi_l2f(-*(int *)(param_2 + 0x228),
                    -*(int *)(param_2 + 0x22c) - (uint)(*(int *)(param_2 + 0x228) != 0));
      }
      else {
        QTransform::mapRect(param_2 + 0x1fc);
        local_80 = extraout_s0_00;
        local_7c = extraout_s1_00;
        local_78 = extraout_s2_00;
        local_74 = extraout_s3_00;
        fVar3 = (float)__aeabi_l2f(-*(int *)(param_2 + 0x230),
                                   -*(int *)(param_2 + 0x234) -
                                   (uint)(*(int *)(param_2 + 0x230) != 0));
        local_54 = (float)__aeabi_l2f(-*(int *)(param_2 + 0x228),
                                      -*(int *)(param_2 + 0x22c) -
                                      (uint)(*(int *)(param_2 + 0x228) != 0));
        local_54 = local_54 + extraout_s0_00;
        local_50 = fVar3 + extraout_s1_00;
        local_4c = extraout_s2_00;
        local_48 = extraout_s3_00;
      }
    }
    else {
      QGraphicsItem::sceneTransform();
      if (-1 < (int)((uint)(byte)param_2[0x194] << 0x1b)) {
        QTransform::operator*=((QTransform *)&local_54,(QTransform *)(param_2 + 0x1fc));
      }
      QTransform::mapRect((QRectF *)&local_54);
      local_78 = extraout_s2_01;
      local_74 = extraout_s3_01;
      fVar3 = (float)__aeabi_l2f(-*(int *)(param_2 + 0x230),
                                 -*(int *)(param_2 + 0x234) - (uint)(*(int *)(param_2 + 0x230) != 0)
                                );
      local_80 = (float)__aeabi_l2f(-*(int *)(param_2 + 0x228),
                                    -*(int *)(param_2 + 0x22c) -
                                    (uint)(*(int *)(param_2 + 0x228) != 0));
      local_80 = extraout_s0_01 + local_80;
      local_7c = extraout_s1_01 + fVar3;
    }
  }
  else {
    QGraphicsView::viewportTransform();
    QGraphicsItem::deviceTransform((QGraphicsItem *)&local_80,in_r2);
    QTransform::mapRect((QRectF *)&local_80);
    local_54 = extraout_s0;
    local_50 = extraout_s1;
    local_4c = extraout_s2;
    local_48 = extraout_s3;
  }
  QRectF::toAlignedRect();
  return param_1;
}
