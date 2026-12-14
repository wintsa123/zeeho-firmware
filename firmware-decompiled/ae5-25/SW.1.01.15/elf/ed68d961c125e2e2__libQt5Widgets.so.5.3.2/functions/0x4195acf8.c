// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::activate、FUN_4195ac90、FUN_4195fdb8、FUN_4195f698、FUN_4195f6f8，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_4195acf8
// 地址：0x4195acf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195acf8(QObject *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined8 local_20;
  undefined8 local_18;

  local_18._0_4_ = param_1;
  switch(param_2) {
  case 0:
    local_18._4_4_ = &QGraphicsTextItem::staticMetaObject;
    QMetaObject::activate
              (param_1,(QMetaObject *)&QGraphicsTextItem::staticMetaObject,0,
               (void **)((int)register0x00000054 + -0x10));
    return;
  case 1:
    local_18._4_4_ = &QGraphicsTextItem::staticMetaObject;
    QMetaObject::activate
              (param_1,(QMetaObject *)&QGraphicsTextItem::staticMetaObject,1,
               (void **)((int)register0x00000054 + -0x10));
    return;
  case 2:
    FUN_4195ac90(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_3 + 4));
    return;
  case 3:
    puVar3 = *(undefined4 **)(param_3 + 4);
    iVar1 = *(int *)(param_1 + 0x10);
    local_30 = *puVar3;
    local_2c = puVar3[1];
    local_28 = (float)puVar3[2];
    local_24 = (float)puVar3[3];
    if ((local_28 <= 0.0) || (local_24 <= 0.0)) {
      local_30 = *(undefined4 *)(iVar1 + 4);
      local_2c = *(undefined4 *)(iVar1 + 8);
      local_28 = *(float *)(iVar1 + 0xc);
      local_24 = *(float *)(iVar1 + 0x10);
    }
    else {
      local_20 = FUN_4195fdb8();
      local_18 = FUN_4195f698(&local_20);
      FUN_4195f6f8(&local_30,&local_18);
    }
    break;
  case 4:
    puVar3 = *(undefined4 **)(param_3 + 4);
    iVar2 = *(int *)(param_1 + 0x10);
    local_30 = *puVar3;
    local_2c = puVar3[1];
    local_28 = (float)puVar3[2];
    local_24 = (float)puVar3[3];
    iVar1 = QGraphicsItem::hasFocus((QGraphicsItem *)(*(int *)(iVar2 + 0x1c) + 8));
    if (iVar1 != 0) {
      local_20 = FUN_4195fdb8(iVar2);
      local_18 = FUN_4195f698(&local_20);
      FUN_4195f6f8(&local_30,&local_18);
      QGraphicsItem::ensureVisible
                ((QGraphicsItem *)(*(int *)(iVar2 + 0x1c) + 8),(QRectF *)&local_30,0,0);
    }
    return;
  default:
    return;
  }
  iVar2 = QRectF::intersects((QRectF *)&local_30);
  if (iVar2 != 0) {
    QGraphicsItem::update((QGraphicsItem *)(*(int *)(iVar1 + 0x1c) + 8),(QRectF *)&local_30);
  }
  return;
}
