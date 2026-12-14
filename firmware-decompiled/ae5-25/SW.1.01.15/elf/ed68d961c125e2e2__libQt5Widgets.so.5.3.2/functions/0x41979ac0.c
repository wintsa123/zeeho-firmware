// 功能：实现 mapToScene：处理相关业务逻辑；调用 QGraphicsViewPrivate::mapToScene、horizontalScroll、__aeabi_l2f、verticalScroll、FUN_4197cbac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapToScene
// 地址：0x41979ac0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::mapToScene(QRectF const&) const */

undefined4 __thiscall QGraphicsViewPrivate::mapToScene(QGraphicsViewPrivate *this,QRectF *param_1)

{
  float fVar1;
  undefined8 *puVar2;
  int iVar3;
  float *pfVar4;
  undefined4 extraout_s0;
  undefined8 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined1 auStack_78 [4];
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;

  horizontalScroll(this);
  fVar1 = (float)__aeabi_l2f();
  verticalScroll(this);
  local_60 = (float)__aeabi_l2f();
  local_74 = fVar1 + *(float *)param_1;
  local_6c = *(float *)param_1 + *(float *)(param_1 + 8) + fVar1;
  local_70 = local_60 + *(float *)(param_1 + 4);
  local_60 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0xc) + local_60;
  local_68 = local_70;
  local_64 = local_6c;
  local_5c = local_74;
  local_58 = local_60;
  FUN_4197cbac(auStack_78,4);
  if (((byte)this[0x194] & 0x10) == 0) {
    QTransform::inverted((bool *)&local_54);
    puVar2 = (undefined8 *)FUN_418a82b8(auStack_78);
    uVar5 = QTransform::map((QPointF *)&local_54);
    *puVar2 = uVar5;
    iVar3 = FUN_418a82b8(auStack_78);
    uVar5 = QTransform::map((QPointF *)&local_54);
    *(undefined8 *)(iVar3 + 8) = uVar5;
    iVar3 = FUN_418a82b8(auStack_78);
    uVar5 = QTransform::map((QPointF *)&local_54);
    *(undefined8 *)(iVar3 + 0x10) = uVar5;
    iVar3 = FUN_418a82b8(auStack_78);
    uVar5 = QTransform::map((QPointF *)&local_54);
    *(undefined8 *)(iVar3 + 0x18) = uVar5;
  }
  else {
    pfVar4 = (float *)FUN_418a82b8(auStack_78);
    *pfVar4 = local_74;
    pfVar4[1] = local_70;
    iVar3 = FUN_418a82b8(auStack_78);
    *(float *)(iVar3 + 8) = local_6c;
    *(float *)(iVar3 + 0xc) = local_68;
    iVar3 = FUN_418a82b8(auStack_78);
    *(float *)(iVar3 + 0x10) = local_64;
    *(float *)(iVar3 + 0x14) = local_60;
    iVar3 = FUN_418a82b8(auStack_78);
    *(float *)(iVar3 + 0x18) = local_5c;
    *(float *)(iVar3 + 0x1c) = local_58;
  }
  QPolygonF::boundingRect();
  local_54 = extraout_s0;
  local_50 = extraout_s1;
  local_4c = extraout_s2;
  local_48 = extraout_s3;
  FUN_418a7f48(auStack_78);
  return local_54;
}
