// 功能：QWidget：设置 GraphicsEffect。
// 名称：setGraphicsEffect
// 地址：0x418835a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setGraphicsEffect(QGraphicsEffect*) */

void __thiscall QWidget::setGraphicsEffect(QWidget *this,QGraphicsEffect *param_1)

{
  QObjectPrivate *this_00;
  QGraphicsEffectSource *this_01;
  int iVar1;
  uint uVar2;
  QWidgetPrivate *this_02;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;

  this_02 = *(QWidgetPrivate **)(this + 4);
  if (*(QGraphicsEffect **)(this_02 + 0x68) != param_1) {
    if (*(QGraphicsEffect **)(this_02 + 0x68) != (QGraphicsEffect *)0x0) {
      iVar1 = *(int *)(this + 0x14);
      local_28 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
      iStack_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
      local_30 = 0;
      uStack_2c = 0;
      QWidgetPrivate::invalidateBuffer(this_02,(QRect *)&local_30);
      if (*(int **)(this_02 + 0x68) != (int *)0x0) {
        (**(code **)(**(int **)(this_02 + 0x68) + 0x10))();
      }
      *(undefined4 *)(this_02 + 0x68) = 0;
    }
    if (param_1 != (QGraphicsEffect *)0x0) {
      this_00 = operator_new(0x8c);
      QObjectPrivate::QObjectPrivate(this_00,0x50302);
      *(undefined4 *)(this_00 + 0x48) = 0;
      *(undefined4 *)(this_00 + 0x4c) = 0;
      *(undefined **)this_00 = &DAT_41a2fc80;
      *(undefined4 *)(this_00 + 0x40) = 0;
      *(undefined4 *)(this_00 + 0x44) = 1;
      QPixmapCache::Key::Key((Key *)(this_00 + 0x50));
      *(QWidget **)(this_00 + 0x54) = this;
      *(undefined4 *)(this_00 + 0x58) = 0;
      *(undefined ***)this_00 = &PTR_FUN_4188a8d4_1_41a271b8;
      QTransform::QTransform((QTransform *)(this_00 + 0x5c));
      this_00[0x88] = (QObjectPrivate)0x0;
      this_01 = operator_new(8);
      QGraphicsEffectSource::QGraphicsEffectSource
                (this_01,(QGraphicsEffectSourcePrivate *)this_00,(QObject *)0x0);
      iVar1 = *(int *)(param_1 + 4);
      *(QGraphicsEffect **)(this_02 + 0x68) = param_1;
      uVar2 = 0;
      if (*(int *)(iVar1 + 0x40) != 0) {
        FUN_4198ed1c(*(undefined4 *)(*(int *)(iVar1 + 0x40) + 4),2);
        (**(code **)(**(int **)(*(int *)(iVar1 + 0x40) + 4) + 8))();
        if (*(int **)(iVar1 + 0x40) != (int *)0x0) {
          (**(code **)(**(int **)(iVar1 + 0x40) + 0x10))();
        }
        uVar2 = 2;
      }
      *(QGraphicsEffectSource **)(iVar1 + 0x40) = this_01;
      (**(code **)(**(int **)(iVar1 + 4) + 0x38))(*(int **)(iVar1 + 4),uVar2 | 1);
      update(this);
    }
    QWidgetPrivate::updateIsOpaque(this_02);
  }
  return;
}
