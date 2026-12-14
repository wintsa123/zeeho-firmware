// 功能：实现 mapToScene：处理相关业务逻辑；调用 QGraphicsView::mapToScene、QGraphicsViewPrivate::horizontalScroll、__aeabi_l2f、QGraphicsViewPrivate::verticalScroll、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapToScene
// 地址：0x41979180
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::mapToScene(QRect const&) const */

QRect * QGraphicsView::mapToScene(QRect *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  undefined8 *puVar5;
  int in_r1;
  int *in_r2;
  QGraphicsViewPrivate *this;
  uint in_fpscr;
  undefined8 uVar6;
  undefined1 auStack_80 [4];
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  QPointF aQStack_5c [48];

  if ((in_r2[2] < *in_r2) || (in_r2[3] < in_r2[1])) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    this = *(QGraphicsViewPrivate **)(in_r1 + 4);
    QGraphicsViewPrivate::horizontalScroll(this);
    fVar1 = (float)__aeabi_l2f();
    QGraphicsViewPrivate::verticalScroll(this);
    fVar2 = (float)__aeabi_l2f();
    local_7c = (float)VectorSignedToFloat(*in_r2,(byte)(in_fpscr >> 0x16) & 3);
    local_78 = (float)VectorSignedToFloat(in_r2[1],(byte)(in_fpscr >> 0x16) & 3);
    local_74 = (float)VectorSignedToFloat(in_r2[2] + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_68 = (float)VectorSignedToFloat(in_r2[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_7c = local_7c + fVar1;
    local_78 = local_78 + fVar2;
    local_74 = local_74 + fVar1;
    local_68 = local_68 + fVar2;
    local_70 = local_78;
    local_6c = local_74;
    local_64 = local_7c;
    local_60 = local_68;
    FUN_4197cbac(auStack_80,4);
    if (((byte)this[0x194] & 0x10) == 0) {
      QTransform::inverted((bool *)aQStack_5c);
      puVar5 = (undefined8 *)FUN_418a82b8(auStack_80);
      uVar6 = QTransform::map(aQStack_5c);
      *puVar5 = uVar6;
      iVar4 = FUN_418a82b8(auStack_80);
      uVar6 = QTransform::map(aQStack_5c);
      *(undefined8 *)(iVar4 + 8) = uVar6;
      iVar4 = FUN_418a82b8(auStack_80);
      uVar6 = QTransform::map(aQStack_5c);
      *(undefined8 *)(iVar4 + 0x10) = uVar6;
      iVar4 = FUN_418a82b8(auStack_80);
      uVar6 = QTransform::map(aQStack_5c);
      *(undefined8 *)(iVar4 + 0x18) = uVar6;
    }
    else {
      pfVar3 = (float *)FUN_418a82b8(auStack_80);
      *pfVar3 = local_7c;
      pfVar3[1] = local_78;
      iVar4 = FUN_418a82b8(auStack_80);
      *(float *)(iVar4 + 8) = local_74;
      *(float *)(iVar4 + 0xc) = local_70;
      iVar4 = FUN_418a82b8(auStack_80);
      *(float *)(iVar4 + 0x10) = local_6c;
      *(float *)(iVar4 + 0x14) = local_68;
      iVar4 = FUN_418a82b8(auStack_80);
      *(float *)(iVar4 + 0x18) = local_64;
      *(float *)(iVar4 + 0x1c) = local_60;
    }
    FUN_41873b42(param_1,auStack_80);
    FUN_418a7f48(auStack_80);
  }
  return param_1;
}
