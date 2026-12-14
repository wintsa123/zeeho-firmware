// 功能：实现 sceneEffectiveBoundingRect：处理相关业务逻辑；调用 QGraphicsItemPrivate::sceneEffectiveBoundingRect、effectiveBoundingRect、FUN_4195f6f8、QGraphicsItem::sceneTransform、QTransform::mapRect，操作全局量 LAB_4195a49c，根据条件分支处理，包含循环遍历。
// 名称：sceneEffectiveBoundingRect
// 地址：0x4195a474
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::sceneEffectiveBoundingRect() const */

undefined4 __thiscall QGraphicsItemPrivate::sceneEffectiveBoundingRect(QGraphicsItemPrivate *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float fVar4;
  float fVar5;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  QRectF aQStack_3c [48];

  bVar1 = false;
  fVar5 = 0.0;
  iVar3 = *(int *)(this + 0xb4);
  fVar4 = 0.0;
  local_64 = 0.0;
  local_60 = 0.0;
  do {
    iVar2 = *(int *)(iVar3 + 4);
    if (*(int *)(iVar2 + 0x48) != 0) {
      if (!bVar1) goto LAB_4195a49c;
      break;
    }
    bVar1 = true;
    iVar3 = *(int *)(iVar2 + 0x40);
    fVar4 = fVar4 + *(float *)(iVar2 + 0x2c);
    fVar5 = fVar5 + *(float *)(iVar2 + 0x30);
  } while (iVar3 != 0);
  local_64 = fVar4;
  local_60 = fVar5;
LAB_4195a49c:
  effectiveBoundingRect(this,(QGraphicsItem *)0x0);
  local_5c = extraout_s0;
  local_58 = extraout_s1;
  local_54 = extraout_s2;
  local_50 = extraout_s3;
  FUN_4195f6f8(&local_5c,&local_64);
  if (iVar3 == 0) {
    local_4c = local_5c;
  }
  else {
    QGraphicsItem::sceneTransform();
    local_4c = QTransform::mapRect(aQStack_3c);
  }
  return local_4c;
}
