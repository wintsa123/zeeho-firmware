// 功能：实现 update：设置、写入或发送数据；调用 QGraphicsItem::update、FUN_4195f6d2、QGraphicsItemPrivate::invalidateParentGraphicsEffectsRecursively、QGraphicsItemPrivate::extraItemCache、FUN_41960ce8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：update
// 地址：0x4195a770
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::update(QRectF const&) */

void __thiscall QGraphicsItem::update(QGraphicsItem *this,QRectF *param_1)

{
  int iVar1;
  int iVar2;

  if (((0.0 < *(float *)(param_1 + 8)) && (0.0 < *(float *)(param_1 + 0xc))) ||
     (iVar1 = FUN_4195f6d2(param_1), iVar1 != 0)) {
    QGraphicsItemPrivate::invalidateParentGraphicsEffectsRecursively
              (*(QGraphicsItemPrivate **)(this + 4));
    if (((byte)(*(QGraphicsItemPrivate **)(this + 4))[0xa6] & 0x30) != 0) {
      iVar1 = QGraphicsItemPrivate::extraItemCache(*(QGraphicsItemPrivate **)(this + 4));
      if (*(char *)(iVar1 + 0x24) == '\0') {
        iVar2 = FUN_4195f6d2(param_1);
        if (iVar2 == 0) {
          FUN_41960ce8(iVar1 + 0x20,param_1);
        }
        else {
          *(undefined1 *)(iVar1 + 0x24) = 1;
          FUN_41960dbc();
        }
      }
      if ((int)((uint)*(byte *)(*(int *)(this + 4) + 0xa7) << 0x19) < 0) {
        return;
      }
    }
    if (*(int *)(*(int *)(this + 4) + 0x3c) != 0) {
      FUN_4196816c(*(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4),this,param_1,0,0,0,0,0);
    }
  }
  return;
}
