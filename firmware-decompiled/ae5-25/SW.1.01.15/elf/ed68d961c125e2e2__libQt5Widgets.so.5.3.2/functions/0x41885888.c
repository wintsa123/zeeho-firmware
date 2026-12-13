// 功能：QWidget：设置 SizePolicy。
// 名称：setSizePolicy
// 地址：0x41885888
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setSizePolicy(QSizePolicy) */

void QWidget::setSizePolicy(QWidget *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QWidgetPrivate *this;
  int local_14;
  undefined4 uStack_10;

  this = *(QWidgetPrivate **)(param_1 + 4);
  local_14 = param_2;
  uStack_10 = param_3;
  setAttribute(param_1,0x44,1,param_4,param_1);
  if (local_14 != *(int *)(this + 0xd4)) {
    if (-(local_14 >> 0x1f) != -(*(int *)(this + 0xd4) >> 0x1f)) {
      this[0xfe] = (QWidgetPrivate)((byte)this[0xfe] | 4);
    }
    *(int *)(this + 0xd4) = local_14;
    if ((*(int *)(this + 0x40) != 0) && (iVar1 = *(int *)(*(int *)(this + 0x40) + 8), iVar1 != 0)) {
      QGraphicsLayoutItem::setSizePolicy
                ((QGraphicsLayoutItem *)(iVar1 + 0x10),(QSizePolicy *)&local_14);
    }
    updateGeometry(param_1);
    this[0xfe] = (QWidgetPrivate)((byte)this[0xfe] & 0xfb);
    if (((*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) && (*(int *)(this + 0x40) != 0)) &&
       (*(int *)(*(int *)(this + 0x40) + 4) != 0)) {
      iVar1 = QWidgetPrivate::topData(this);
      *(byte *)(iVar1 + 0x51) = *(byte *)(iVar1 + 0x51) & 0xfd;
    }
  }
  return;
}
